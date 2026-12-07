/*
 * XREFs of _fgetwc_nolock
 * Callers:
 *     _whiteout
 *     _winput_s
 *     ReadString_0
 * Callees:
 *     _filwbuf_s
 *     xHalTimerWatchdogStop
 */

wint_t __cdecl fgetwc_nolock(FILE *File)
{
  wint_t result; // ax
  bool v3; // sf
  char *ptr; // rcx

  if ( File )
  {
    v3 = File->_cnt - 2 < 0;
    File->_cnt -= 2;
    if ( v3 )
    {
      return filwbuf_s();
    }
    else
    {
      ptr = File->_ptr;
      result = *(_WORD *)ptr;
      File->_ptr = ptr + 2;
    }
  }
  else
  {
    xHalTimerWatchdogStop(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
  return result;
}
