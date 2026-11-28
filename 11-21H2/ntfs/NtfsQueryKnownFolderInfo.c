/*
 * XREFs of NtfsQueryKnownFolderInfo @ 0x1C021C2E4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryKnownFolderInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  if ( *a4 >= 4u )
  {
    *a3 = 0;
    *a3 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 176) + 36LL);
    *a4 -= 4;
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0xF0DF2u);
    return 3221225507LL;
  }
}
