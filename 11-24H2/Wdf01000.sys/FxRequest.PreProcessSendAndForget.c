/*
 * XREFs of ?PreProcessSendAndForget@FxRequest@@QEAAXXZ
 * Callers:
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 * Callees:
 *     ?DestroyChildren@FxObject@@IEAAXXZ
 *     ?EarlyDispose@FxObject@@QEAAEXZ
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyPreProcessSendAndForget@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 */

void __fastcall FxRequest::PreProcessSendAndForget(FxRequest *this)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rdx
  _IRP *m_Irp; // rax
  __int64 v4; // r8
  FxVerifierDownlevelOption v5; // r9d
  _FX_DRIVER_GLOBALS *v6; // rdx

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    FxRequest::Vf_VerifyPreProcessSendAndForget(this, m_Globals);
  }
  if ( !this->m_NextStackLocationFormatted )
  {
    m_Irp = this->m_Irp.m_Irp;
    ++m_Irp->CurrentLocation;
    ++m_Irp->Tail.Overlay.CurrentStackLocation;
  }
  if ( !this->m_Reserved )
  {
    if ( !FxObject::EarlyDispose(this) )
    {
      v6 = this->m_Globals;
      if ( v6->FxVerifierOn )
      {
        FxRequest::Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred(this, v6, v4, v5);
      }
    }
    FxObject::DestroyChildren(this);
  }
}
