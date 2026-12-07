/*
 * XREFs of RtlpHpStackTraceRemoveStack
 * Callers:
 *     RtlpFreeHeapInternal
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceHeapGetContext
 *     RtlReleaseSRWLockShared
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpStackTraceRemoveStack(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  RtlAcquireSRWLockShared(&RtlpHpStackTrackingContext);
  if ( (dword_1801881E8 & 1) != 0
    && (dword_1801881E8 & 2) != 0
    && RtlpHpStackTraceHeapGetContext(a1, 0, (PVOID *)&v5) >= 0 )
  {
    v4 = RtlpHpStackTraceAllocRemove(v5, a2);
    if ( v4 )
    {
      RtlStackDbStackRemove((__int64)&qword_1801881F0, v4);
    }
  }
  RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
}
