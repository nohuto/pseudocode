/*
 * XREFs of ?FreeRequest@FxRequest@@QEAAXXZ
 * Callers:
 *     ?AllocateReservedRequest@FxIoQueue@@QEAAJPEAPEAVFxRequest@@@Z
 *     ?FreeAllReservedRequests@FxIoQueue@@AEAAXE@Z
 *     ?VerifierFreeRequestToTestForwardProgess@FxPkgIo@@AEAAJPEAVFxRequest@@@Z
 * Callees:
 *     ?ClearEvtCallbacks@FxObject@@QEAAXXZ
 *     _guard_dispatch_icall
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
