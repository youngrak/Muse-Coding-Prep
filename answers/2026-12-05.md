bool isPalandromeFrame(const std::string& frame)
{
  for (size_t i=0 ; i<frame.length()/2 ; i++) {
    if (frame[i] != frame[frame.length()-i]) return false;
  }
  return true;
}
