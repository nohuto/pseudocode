/*
 * XREFs of NtfsQueryStorageReserveIdInfo @ 0x1C016AE08
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryStorageReserveIdInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  if ( *a4 < 4u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x450CC3u);
    return 3221225507LL;
  }
  else
  {
    if ( *a4 >= 0x10u )
    {
      *(_OWORD *)a3 = 0LL;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 38);
      if ( *(_BYTE *)(a2 + 38) )
        *(_QWORD *)(a3 + 8) = *(_QWORD *)(a2 + 40) << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      *a4 -= 16;
    }
    else
    {
      *(_DWORD *)a3 = 0;
      *(_DWORD *)a3 = *(unsigned __int8 *)(a2 + 38);
      *a4 -= 4;
    }
    return 0LL;
  }
}
