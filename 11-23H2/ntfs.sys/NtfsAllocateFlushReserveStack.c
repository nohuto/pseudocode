/*
 * XREFs of NtfsAllocateFlushReserveStack
 * Callers:
 *     NtfsInitializeDevice
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

PVOID __fastcall NtfsAllocateFlushReserveStack(_LIST_ENTRY *a1, __int64 a2)
{
  _LIST_ENTRY *Flink; // rax
  __int64 Flink_low; // rbx
  PVOID result; // rax
  signed __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  Flink = a1[6].Flink;
  v6 = 0LL;
  Flink_low = LODWORD(Flink[505].Flink);
  result = NtfsFlushReserveStacks;
  if ( !*((_QWORD *)NtfsFlushReserveStacks + Flink_low) )
  {
    LOBYTE(a2) = 1;
    if ( (int)KeAllocateCalloutStackEx(0LL, a2, 0LL, (__int64)&v6) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x380272u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000009A, 0LL, 0LL, 3670642LL);
    }
    result = (PVOID)_InterlockedCompareExchange64(
                      (volatile signed __int64 *)NtfsFlushReserveStacks + Flink_low,
                      v6,
                      0LL);
    if ( result )
    {
      return (PVOID)KeFreeCalloutStack(v6);
    }
  }
  return result;
}
