/*
 * XREFs of StringCchLengthW @ 0x180276114
 * Callers:
 *     GetTimeZoneDisplayName @ 0x18027585C (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x18027592C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180275A40 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x18027617C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  if ( psz )
    return StringLengthWorkerW(psz, 0x80uLL, 0LL);
  else
    return -2147024809;
}
