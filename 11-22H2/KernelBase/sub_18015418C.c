/*
 * XREFs of sub_18015418C @ 0x18015418C
 * Callers:
 *     sub_1801539CC @ 0x1801539CC (sub_1801539CC.c)
 *     sub_1801544FC @ 0x1801544FC (sub_1801544FC.c)
 * Callees:
 *     CompareFileTime @ 0x180068EE0 (CompareFileTime.c)
 */

bool __fastcall sub_18015418C(FILETIME *lpFileTime1)
{
  char v2; // bl

  v2 = 0;
  if ( CompareFileTime(&FileTime1, lpFileTime1) )
    return CompareFileTime(lpFileTime1, &FileTime2) != 0;
  return v2;
}
