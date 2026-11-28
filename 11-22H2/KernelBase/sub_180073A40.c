/*
 * XREFs of sub_180073A40 @ 0x180073A40
 * Callers:
 *     sub_180073948 @ 0x180073948 (sub_180073948.c)
 *     sub_1800739D4 @ 0x1800739D4 (sub_1800739D4.c)
 * Callees:
 *     sub_180073B80 @ 0x180073B80 (sub_180073B80.c)
 */

__int64 __fastcall sub_180073A40(_BYTE *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1[64] )
    result = sub_180073B80(a2, a1 + 8);
  if ( a1[128] )
    result = sub_180073B80(a2 + 64, a1 + 72);
  if ( a1[192] )
    return sub_180073B80(a2 + 128, a1 + 136);
  return result;
}
