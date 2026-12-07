/*
 * XREFs of ?PostProcessCompletionForReserved@FxRequest@@AEAAXW4FxRequestCompletionState@@PEAVFxIoQueue@@@Z
 * Callers:
 *     ?CompleteInternal@FxRequest@@AEAAJJ@Z
 *     ?PostProcessSendAndForget@FxRequest@@QEAAXXZ
 * Callees:
 *     ?RequestCompletedCallback@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     _guard_dispatch_icall
 */

void __fastcall FxRequest::PostProcessCompletionForReserved(
        FxRequest *this,
        FxRequestCompletionState State,
        FxIoQueue *Queue)
{
  unsigned int RefCount; // edx
  _LIST_ENTRY *Blink; // rcx

  if ( State )
  {
    if ( (State & 0x80u) == 0 )
    {
      FxIoQueue::RequestCompletedCallback(Queue, this, (unsigned __int8)Queue);
    }
  }
  else
  {
    RefCount = _InterlockedIncrement(&this->m_Refcnt);
    if ( SLOBYTE(this->m_ObjectFlags) < 0 )
    {
      Blink = this[-1].m_OwnerListEntry2.Blink;
      if ( Blink )
      {
        FxTagTracker::UpdateTagHistory(
          (FxTagTracker *)Blink,
          (void *)0x706D6F43,
          960,
          "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp",
          TagAddRef,
          RefCount);
      }
    }
  }
  this->Release(this, (void *)1348761414, 963, "minkernel\\wdf\\framework\\shared\\core\\fxrequest.cpp");
}
