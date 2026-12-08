/*
 * XREFs of KeDeregisterBoundCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@SC_ENV@@SAXPEAX@Z
 *     ExCompareExchangeCallBack
 *     ExReferenceCallBackBlock
 *     ExReleaseRundownProtection_0
 *     ExWaitForCallBacks
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS KeDeregisterBoundCallback(PVOID Handle)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v3; // esi
  _EX_RUNDOWN_REF *v4; // rax
  _EX_RUNDOWN_REF *v5; // rbx
  char v6; // di
  signed __int64 v7; // rax
  signed __int64 v8; // rtt

  CurrentThread = KeGetCurrentThread();
  v3 = STATUS_INVALID_HANDLE;
  --CurrentThread->KernelApcDisable;
  v4 = ExReferenceCallBackBlock(&KiBoundsCallback);
  v5 = v4;
  if ( v4 )
  {
    v6 = 0;
    if ( v4[1].Ptr == Handle )
    {
      v6 = ExCompareExchangeCallBack((_EX_RUNDOWN_REF *)&KiBoundsCallback, 0LL, (__int64)v4);
    }
    _m_prefetchw(&KiBoundsCallback);
    v7 = KiBoundsCallback;
    while ( ((unsigned __int64)v5 ^ v7) < 0xF )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange64(&KiBoundsCallback, v7 + 1, v7);
      if ( v8 == v7 )
      {
        goto LABEL_8;
      }
    }
    ExReleaseRundownProtection_0(v5);
LABEL_8:
    if ( v6 )
    {
      ExWaitForCallBacks(v5);
      SC_ENV::Free(v5);
      v3 = 0;
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}
