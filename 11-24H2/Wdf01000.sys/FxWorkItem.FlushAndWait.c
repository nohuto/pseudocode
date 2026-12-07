/*
 * XREFs of ?FlushAndWait@FxWorkItem@@QEAAXXZ
 * Callers:
 *     imp_WdfWorkItemFlush
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?WaitForSignal@FxWorkItem@@AEAAXXZ
 *     WPP_IFR_SF_qq
 */

void __fastcall FxWorkItem::FlushAndWait(FxWorkItem *this)
{
  struct _KTHREAD *_a2; // rdx
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  unsigned __int16 m_ObjectSize; // ax
  const void *_a1; // rcx

  _a2 = this->m_WorkItemThread;
  m_Globals = this->m_Globals;
  if ( _a2 == KeGetCurrentThread() )
  {
    m_ObjectSize = this->m_ObjectSize;
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !m_ObjectSize )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 2u, 0x12u, 0x10u, (_GUID *)WPP_FxWorkItem_cpp_Traceguids, _a1, _a2);
    FxVerifierDbgBreakPoint(m_Globals);
  }
  else
  {
    FxWorkItem::WaitForSignal(this);
  }
}
