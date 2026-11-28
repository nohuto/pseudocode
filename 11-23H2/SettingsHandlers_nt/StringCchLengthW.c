/*
 * XREFs of StringCchLengthW @ 0x1802236F8
 * Callers:
 *     GetTimeZoneDisplayName @ 0x180222EE0 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x180222FB0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1802230B4 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x180223760 (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW_0(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
