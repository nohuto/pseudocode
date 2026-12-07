/*
 * XREFs of ?_DeferredDispatchDpcThunk@FxIoQueue@@KAXPEAU_KDPC@@PEAX11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeferredDispatchRequestsFromDpc@FxIoQueue@@QEAAXXZ
 *     WPP_IFR_SF_
 */

void __fastcall FxIoQueue::_DeferredDispatchDpcThunk(
        _KDPC *Dpc,
        FxIoQueue *DeferredContext,
        void *SystemArgument1,
        void *SystemArgument2)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rcx

  m_Globals = DeferredContext->m_Globals;
  if ( m_Globals->FxVerboseOn )
  {
    WPP_IFR_SF_(m_Globals, 5u, 0xDu, 0x69u, (_GUID *)WPP_FxIoQueue_cpp_Traceguids);
  }
  FxIoQueue::DeferredDispatchRequestsFromDpc(
    DeferredContext,
    (__int64)DeferredContext,
    (unsigned __int8)SystemArgument1);
}
