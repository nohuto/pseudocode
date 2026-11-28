/*
 * XREFs of NtfsAllocateFlushReserveStack @ 0x1C015E6A0
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015DFFC (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 */

PVOID __fastcall NtfsAllocateFlushReserveStack(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  PVOID result; // rax
  signed __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  v6 = 0LL;
  v4 = *(unsigned int *)(v2 + 8064);
  result = NtfsFlushReserveStacks;
  if ( !*((_QWORD *)NtfsFlushReserveStacks + v4) )
  {
    LOBYTE(a2) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, a2, 0LL, &v6) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x380274u);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 3670644LL);
    }
    result = (PVOID)_InterlockedCompareExchange64((volatile signed __int64 *)NtfsFlushReserveStacks + v4, v6, 0LL);
    if ( result )
      return (PVOID)KeFreeCalloutStack(v6);
  }
  return result;
}
