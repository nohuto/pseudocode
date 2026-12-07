/*
 * XREFs of ?FlushAndRundown@FxTimer@@AEAAXXZ
 * Callers:
 *     ?Dispose@FxTimer@@UEAAEXZ
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Stop@FxTimer@@QEAAEE@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qq
 */

void __fastcall FxTimer::FlushAndRundown(FxTimer *this, __int64 a2, unsigned __int8 a3)
{
  FxSystemWorkItem *m_SystemWorkItem; // rcx
  FxObject *m_Object; // rcx
  const void *_a1; // rdx
  bool v7; // zf
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  _KTHREAD *volatile _a2; // [rsp+30h] [rbp-18h]

  if ( this->m_CallbackThread == KeGetCurrentThread() )
  {
    _a2 = this->m_CallbackThread;
    _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v7 = this->m_ObjectSize == 0;
    m_Globals = this->m_Globals;
    if ( v7 )
    {
      _a1 = 0LL;
    }
    WPP_IFR_SF_qq(m_Globals, 2u, 0x12u, 0xEu, (_GUID *)WPP_FxTimer_cpp_Traceguids, _a1, _a2);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  FxTimer::Stop(this, 1u, a3);
  m_SystemWorkItem = this->m_SystemWorkItem;
  if ( m_SystemWorkItem )
  {
    m_SystemWorkItem->DeleteObject(m_SystemWorkItem);
    this->m_SystemWorkItem = 0LL;
  }
  m_Object = this->m_Object;
  if ( m_Object )
  {
    this->m_Object = 0LL;
    m_Object->Release(m_Object, this, 547, "minkernel\\wdf\\framework\\shared\\core\\fxtimer.cpp");
  }
  this->Release(this, this, 553, "minkernel\\wdf\\framework\\shared\\core\\fxtimer.cpp");
}
