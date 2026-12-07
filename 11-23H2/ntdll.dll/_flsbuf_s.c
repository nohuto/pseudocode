/*
 * XREFs of _flsbuf_s
 * Callers:
 *     _soutput_s
 *     _swoutput_s
 *     write_char_1
 * Callees:
 *     <none>
 */

__int64 __fastcall flsbuf_s(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 24) |= 0x20u;
  return 0xFFFFFFFFLL;
}
