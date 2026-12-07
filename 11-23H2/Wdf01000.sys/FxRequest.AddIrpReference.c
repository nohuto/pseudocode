/*
 * XREFs of ?AddIrpReference@FxRequest@@QEAAXXZ
 * Callers:
 *     ?AddRef@FxRequestOutputBuffer@@UEAAKPEAXJPEBD@Z
 *     ?AddRef@FxRequestSystemBuffer@@UEAAKPEAXJPEBD@Z
 *     ?AddRefOverride@FxRequest@@UEAAKGPEAXJPEBD@Z
 *     ?Execute@FxDmaTransactionBase@@QEAAJPEAX@Z
 *     ?SetMdl@FxRequestMemory@@QEAAXPEAVFxRequest@@PEAU_MDL@@PEAX_KE@Z
 * Callees:
 *     ?Lock@FxNonPagedObject@@QEAAXPEAE@Z
 *     ?Unlock@FxNonPagedObject@@QEAAXE@Z
 *     ?Vf_VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxRequest::AddIrpReference(FxRequest *this, __int64 a2, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdi
  unsigned __int8 v5; // r8
  unsigned __int8 irql; // [rsp+30h] [rbp+8h] BYREF

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    irql = 0;
    FxNonPagedObject::Lock(this, &irql, a3);
    if ( m_Globals->FxVerifierOn )
    {
      FxRequest::Vf_VerifyRequestIsNotCompleted(this, m_Globals);
    }
    FxNonPagedObject::Unlock(this, irql, v5);
  }
  _InterlockedIncrement(&this->m_IrpReferenceCount);
}
