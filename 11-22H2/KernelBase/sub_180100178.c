/*
 * XREFs of sub_180100178 @ 0x180100178
 * Callers:
 *     sub_1800FFD12 @ 0x1800FFD12 (sub_1800FFD12.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180100178(const WCHAR *a1, unsigned __int64 a2, const WCHAR *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax

  v4 = a2;
  if ( a4 <= a2 )
    v4 = a4;
  return RtlCompareUnicodeStrings(a1, a2 >> 1, a3, v4 >> 1, 1u) == 0;
}
