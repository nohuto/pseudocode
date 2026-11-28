/*
 * XREFs of sub_1801550FC @ 0x1801550FC
 * Callers:
 *     sub_180154928 @ 0x180154928 (sub_180154928.c)
 * Callees:
 *     CompareFileTime @ 0x180068EE0 (CompareFileTime.c)
 */

bool __fastcall sub_1801550FC(FILETIME *lpFileTime1, FILETIME *lpFileTime2)
{
  char v4; // bl

  v4 = 0;
  if ( CompareFileTime(&FileTime1, lpFileTime1) && CompareFileTime(lpFileTime2, &FileTime2) )
    return CompareFileTime(lpFileTime1, lpFileTime2) <= 0;
  return v4;
}
