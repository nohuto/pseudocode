/*
 * XREFs of ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x1801438EC
 * Callers:
 *     _lambda_916ea640f776214d277633b805c5ccb2_::operator() @ 0x180143160 (_lambda_916ea640f776214d277633b805c5ccb2_--operator().c)
 * Callees:
 *     CompareFileTime @ 0x1800C30A0 (CompareFileTime.c)
 */

bool __fastcall StateFileTime::IsValidRange(FILETIME *lpFileTime1, FILETIME *lpFileTime2)
{
  char v4; // bl

  v4 = 0;
  if ( CompareFileTime(&StateFileTime::ReservedBegin, lpFileTime1)
    && CompareFileTime(lpFileTime2, &StateFileTime::ReservedEnd) )
  {
    return CompareFileTime(lpFileTime1, lpFileTime2) <= 0;
  }
  return v4;
}
