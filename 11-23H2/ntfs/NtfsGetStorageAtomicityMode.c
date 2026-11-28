/*
 * XREFs of NtfsGetStorageAtomicityMode @ 0x1C0220860
 * Callers:
 *     NtfsQueryFileRegionsAlignment @ 0x1C0237A38 (NtfsQueryFileRegionsAlignment.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023F95C (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1C00D1828 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsGetStorageAtomicityMode(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  unsigned int v5; // ebx
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  if ( (*(_DWORD *)(v2 + 24) & 0x40000) != 0 )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 10752) + 40LL) )
    {
      v5 = 0;
    }
    else
    {
      v5 = NtfsDeviceIoControl(a1, *(_DEVICE_OBJECT **)(v2 + 224), 0x2D281Cu, 0, 0LL, 0, &v6, 0x10u, 0LL);
      if ( (v5 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v5 < 0xFFFFFFED
          && v5 != -1073741802
          && v5 != -1073741807
          && v5 + 2147483643 > 1
          && v5 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v5, 0xC65D9u);
        }
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v2 + 10752) + 40LL), SHIDWORD(v6));
      }
    }
    result = v5;
    *a2 = *(_DWORD *)(*(_QWORD *)(v2 + 10752) + 40LL);
  }
  else
  {
    *a2 = 1;
    return 0LL;
  }
  return result;
}
