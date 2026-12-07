/*
 * XREFs of ??0FxSpinLock@@QEAA@PEAU_FX_DRIVER_GLOBALS@@G@Z
 * Callers:
 *     imp_WdfSpinLockCreate
 * Callees:
 *     ??0FxObject@@QEAA@GGPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetHistory@FxSpinLock@@IEAAPEAUFX_SPIN_LOCK_HISTORY@@XZ
 *     memset
 */

void __fastcall FxSpinLock::FxSpinLock(
        FxSpinLock *this,
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned __int16 ExtraSize)
{
  FxSpinLock *History; // rax
  int v5; // edx
  FxSpinLock *v6; // rbx

  FxObject::FxObject(this, 0x1024u, ((ExtraSize + 15) & 0xFFF0) + 128, FxDriverGlobals);
  this->__vftable = (FxSpinLock_vtbl *)FxSpinLock::`vftable';
  this->m_SpinLock.m_Lock = 0LL;
  this->m_SpinLock.m_DbgFlagIsInitialized = 1;
  *(_WORD *)&this->m_Irql = 0;
  History = FxSpinLock::GetHistory(this);
  v6 = History;
  if ( History )
  {
    memset(History, v5, 0x100uLL);
    *(_QWORD *)&v6->m_Type = &v6->m_Globals;
  }
}
