/*
 * XREFs of ??1FxCallbackSpinLock@@UEAA@XZ
 * Callers:
 *     ??1FxIoQueue@@UEAA@XZ
 *     ??_EFxCallbackSpinLock@@UEAAPEAXI@Z
 * Callees:
 *     ??_GFxVerifierLock@@QEAAPEAXI@Z
 */

void __fastcall FxCallbackSpinLock::~FxCallbackSpinLock(FxCallbackSpinLock *this)
{
  FxVerifierLock *m_Verifier; // rcx

  this->__vftable = (FxCallbackSpinLock_vtbl *)FxCallbackSpinLock::`vftable';
  m_Verifier = this->m_Verifier;
  if ( m_Verifier )
  {
    FxVerifierLock::`scalar deleting destructor'(m_Verifier);
  }
  this->m_Lock.m_DbgFlagIsInitialized = 0;
  this->__vftable = (FxCallbackSpinLock_vtbl *)FxCallbackLock::`vftable';
}
