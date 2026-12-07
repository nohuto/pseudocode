/*
 * XREFs of _flsbuf
 * Callers:
 *     _vsnwprintf_l
 * Callees:
 *     <none>
 */

__int64 __fastcall flsbuf(int ch, _iobuf *str)
{
  str->_flag |= 0x20u;
  return 0xFFFFFFFFLL;
}
