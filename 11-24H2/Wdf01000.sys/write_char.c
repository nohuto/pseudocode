/*
 * XREFs of write_char
 * Callers:
 *     _woutput_l
 *     write_multi_char
 *     write_string
 * Callees:
 *     _fputwc_nolock
 */

void __fastcall write_char(wchar_t ch, _iobuf *f, int *pnumwritten)
{
  if ( (f->_flag & 0x40) == 0 || f->_base )
  {
    if ( (unsigned __int16)fputwc_nolock(ch, f) == 0xFFFF && (f->_flag & 0x20) != 0 )
    {
      *pnumwritten = -1;
    }
    else
    {
      ++*pnumwritten;
    }
  }
  else
  {
    ++*pnumwritten;
  }
}
