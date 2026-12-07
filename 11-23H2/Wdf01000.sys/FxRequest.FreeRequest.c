/*
 * XREFs of ?FreeRequest@FxRequest@@QEAAXXZ
 * Callers:
 *     ?AllocateReservedRequest@FxIoQueue@@QEAAJPEAPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?FreeAllReservedRequests@FxIoQueue@@AEAAXE@Z
 *     ?VerifierFreeRequestToTestForwardProgess@FxPkgIo@@AEAAJPEAVFxRequest@@@Z
 * Callees:
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall FxRequest::FreeRequest(FxRequest *this)
{
  FxRequestContext *m_RequestContext; // rcx

  m_RequestContext = this->m_RequestContext;
  if ( m_RequestContext )
  {
    m_RequestContext->ReleaseAndRestore(m_RequestContext, this);
  }
  if ( !this->m_Presented )
  {
    FxObject::ClearEvtCallbacks(this);
  }
  this->DeleteObject(this);
}
