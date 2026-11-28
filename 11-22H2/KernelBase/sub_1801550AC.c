/*
 * XREFs of sub_1801550AC @ 0x1801550AC
 * Callers:
 *     sub_180155360 @ 0x180155360 (sub_180155360.c)
 *     sub_180155474 @ 0x180155474 (sub_180155474.c)
 * Callees:
 *     CompareFileTime @ 0x180068EE0 (CompareFileTime.c)
 */

bool __fastcall sub_1801550AC(const FILETIME *a1, const FILETIME *a2, const FILETIME *a3)
{
  char v5; // bl

  v5 = 0;
  if ( CompareFileTime(a1, a3) <= 0 )
    return CompareFileTime(a3, a2) <= 0;
  return v5;
}
