/*
 * XREFs of RtlpHpStackTraceAddStack
 * Callers:
 *     RtlpAllocateHeapInternal
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlCaptureStackBackTrace
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpStackTraceAllocAdd
 *     RtlpHpStackTraceHeapGetContext
 *     RtlReleaseSRWLockShared
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpStackTraceAddStack(__int64 a1, __int64 a2)
{
  unsigned __int8 *v4; // rbx
  PVOID *v5; // rax
  USHORT v6; // ax
  __int64 v7; // rax
  __int64 v8; // rdi
  __int128 v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0LL;
  RtlAcquireSRWLockShared(&RtlpHpStackTrackingContext);
  if ( (dword_1801881E8 & 1) != 0
    && (dword_1801881E8 & 2) != 0
    && RtlpHpStackTraceHeapGetContext(a1, 1, (PVOID *)&v10) >= 0 )
  {
    v9 = RtlpHpEnvHandle;
    v5 = (PVOID *)RtlpHpMetadataAlloc(0x600uLL, 0x600uLL, 0, &v9);
    v4 = (unsigned __int8 *)v5;
    if ( v5 )
    {
      v6 = RtlCaptureStackBackTrace(1u, 0xC0u, v5, 0LL);
      if ( v6 )
      {
        v7 = RtlStackDbStackAdd((__int64)&qword_1801881F0, v4, v6);
        v8 = v7;
        if ( v7 )
        {
          if ( !(unsigned int)RtlpHpStackTraceAllocAdd(v10, a2, v7) )
          {
            RtlStackDbStackRemove((__int64)&qword_1801881F0, v8);
          }
        }
      }
    }
  }
  RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
  if ( v4 )
  {
    v9 = RtlpHpEnvHandle;
    RtlpHpMetadataFree((__int64)v4, &v9);
  }
}
