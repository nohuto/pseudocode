/*
 * XREFs of ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x18011DE00
 * Callers:
 *     _lambda_f455da6d52b9b150c14c54fc80aa92fa_::operator() @ 0x18011D660 (_lambda_f455da6d52b9b150c14c54fc80aa92fa_--operator().c)
 * Callees:
 *     CompareFileTime @ 0x1800697E0 (CompareFileTime.c)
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
