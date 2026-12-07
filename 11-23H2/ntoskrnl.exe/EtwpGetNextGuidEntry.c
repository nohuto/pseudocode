/*
 * XREFs of EtwpGetNextGuidEntry
 * Callers:
 *     EtwpDisableTraceProviders
 *     EtwpEnumerateTraceGuids
 *     EtwpEventTracingCounterSetCallback
 *     EtwpGetGuidList
 *     EtwpSetProviderBinaryTracking
 *     EtwpTracingProvEnableCallback
 * Callees:
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ExAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegion
 */

unsigned __int64 *__fastcall EtwpGetNextGuidEntry(__int64 a1, unsigned __int64 *a2, int a3)
{
  __int64 v3; // r15
  unsigned __int64 *v4; // rdi
  char v5; // r13
  unsigned __int64 *v6; // r12
  __int64 v7; // rbx
  __int64 v8; // r14
  unsigned __int64 *v9; // rbp
  unsigned __int64 *i; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v12; // rax
  unsigned __int64 *j; // rsi

  v3 = a1 + 464;
  v4 = a2;
  v5 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v7 = v3
       + 56LL
       * (((unsigned __int8)*((_DWORD *)a2 + 10) ^ (unsigned __int8)(*((_DWORD *)a2 + 11) ^ *((_DWORD *)a2 + 12) ^ *((_DWORD *)a2 + 13))) & 0x3F);
  }
  else
  {
    v7 = a1 + 464;
  }
  v8 = 2LL * a3;
  v9 = (unsigned __int64 *)(v8 * 8 + v7);
  for ( i = (unsigned __int64 *)(v7 + 48); ; v9 = &i[v8 - 6] )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(i, 0);
    v12 = v9;
    if ( v4 )
    {
      v12 = v4;
    }
    for ( j = (unsigned __int64 *)*v12; j != v9; j = (unsigned __int64 *)*j )
    {
      v6 = j;
      if ( EtwpReferenceGuidEntry((ULONG_PTR)j) )
      {
        v5 = 1;
        break;
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)i, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)i);
    }
    KeAbPostRelease((ULONG_PTR)i);
    KeLeaveCriticalRegion();
    if ( v4 )
    {
      EtwpUnreferenceGuidEntry(v4);
    }
    if ( v5 )
    {
      return v6;
    }
    i += 7;
    if ( i == (unsigned __int64 *)(v3 + 3632) )
    {
      break;
    }
    v4 = 0LL;
  }
  return 0LL;
}
