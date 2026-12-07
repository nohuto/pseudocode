/*
 * XREFs of NtfsQueryDesiredStorageClassInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsQueryDesiredStorageClassInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  if ( *a4 >= 8u )
  {
    *a3 = *(unsigned __int8 *)(a2 + 232);
    a3[1] = *(_DWORD *)(a2 + 236);
    *a4 -= 8;
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x440075u);
    }
    return 3221225507LL;
  }
}
