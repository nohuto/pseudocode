/*
 * XREFs of ?ContinueAsyncResetOperation@CObservableItemCollectionSink@@QEAA_NXZ @ 0x1804D9930
 * Callers:
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1804DD098 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 * Callees:
 *     <none>
 */

bool __fastcall CObservableItemCollectionSink::ContinueAsyncResetOperation(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  bool v3; // bl

  v1 = this + 12;
  AcquireSRWLockExclusive(this + 12);
  v3 = BYTE4(this[13].Ptr) == 0;
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
  return v3;
}
