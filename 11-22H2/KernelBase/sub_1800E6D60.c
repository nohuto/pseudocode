/*
 * XREFs of sub_1800E6D60 @ 0x1800E6D60
 * Callers:
 *     sub_1800E5C50 @ 0x1800E5C50 (sub_1800E5C50.c)
 * Callees:
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

unsigned __int64 __fastcall sub_1800E6D60(unsigned __int64 a1)
{
  if ( a1 > 0xFFFFFF )
    sub_18013A374(a1);
  return a1 & 0x3F | (16 * (_DWORD)a1) & 0x3F0000 | (4 * (_WORD)a1) & 0x3F00 | ((_DWORD)a1 << 6) & 0x3F000000u | 0x80408040;
}
