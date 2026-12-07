/*
 * XREFs of ?QueueIdleSynchronously@FxIoQueue@@QEAAJE@Z
 * Callers:
 *     imp_WdfIoQueueStopAndPurgeSynchronously
 *     imp_WdfIoQueueStopSynchronously
 * Callees:
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?WaitForSignal@_FX_DRIVER_GLOBALS@@QEAAXPEAVMxEvent@@PEBDPEAXKK@Z
 *     WPP_IFR_SF_dq
 */

__int64 __fastcall FxIoQueue::QueueIdleSynchronously(FxIoQueue *this, unsigned __int8 CancelRequests)
{
  int v4; // esi
  unsigned __int16 *p_m_ObjectSize; // rbx
  const void *_a2; // rax
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  void *v9; // rdi
  MxEvent eventOnStack; // [rsp+40h] [rbp-28h] BYREF

  eventOnStack.m_DbgFlagIsInitialized = 0;
  KeInitializeEvent(&eventOnStack.m_Event, NotificationEvent, 0);
  eventOnStack.m_DbgFlagIsInitialized = 1;
  v4 = FxIoQueue::QueueIdle(
         this,
         CancelRequests,
         (void (__fastcall *)(WDFQUEUE__ *, void *))FxIoQueue::_PurgeComplete,
         &eventOnStack);
  if ( v4 >= 0 )
  {
    p_m_ObjectSize = &this->m_ObjectSize;
    if ( this->m_Globals->FxVerboseOn )
    {
      _a2 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !*p_m_ObjectSize )
      {
        _a2 = 0LL;
      }
      WPP_IFR_SF_dq(this->m_Globals, 5u, 0xDu, 0x45u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids, this->m_DriverIoCount, _a2);
    }
    KeEnterCriticalRegion();
    m_Globals = this->m_Globals;
    v9 = (void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !*p_m_ObjectSize )
    {
      v9 = 0LL;
    }
    _FX_DRIVER_GLOBALS::WaitForSignal(
      m_Globals,
      &eventOnStack,
      "waiting for queue to stop, WDFQUEUE",
      v9,
      m_Globals->FxVerifierDbgWaitForSignalTimeoutInSec,
      1);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v4;
}
