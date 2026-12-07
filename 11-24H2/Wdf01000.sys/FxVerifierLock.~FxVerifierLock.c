/*
 * XREFs of ??1FxVerifierLock@@QEAA@XZ
 * Callers:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 *     ??_GFxVerifierLock@@QEAAPEAXI@Z
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_qqq
 */

void __fastcall FxVerifierLock::~FxVerifierLock(FxVerifierLock *this)
{
  _KTHREAD *m_OwningThread; // rcx

  m_OwningThread = this->m_OwningThread;
  if ( m_OwningThread )
  {
    WPP_IFR_SF_qqq(
      this->m_Globals,
      2u,
      0x12u,
      0xDu,
      (_GUID *)WPP_FxVerifierLock_hpp_Traceguids_0,
      this,
      m_OwningThread,
      this->m_ParentObject);
    FxVerifierDbgBreakPoint(this->m_Globals);
  }
  this->m_Mutex.m_DbgFlagIsInitialized = 0;
  this->m_Lock.m_DbgFlagIsInitialized = 0;
}
