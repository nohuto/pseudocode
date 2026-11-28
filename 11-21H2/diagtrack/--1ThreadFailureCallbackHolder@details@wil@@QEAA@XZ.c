/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18007B78C
 * Callers:
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x18007B760 (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800997BC (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___::_ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___ @ 0x18016DFC4 (wil--details--ThreadFailureCallbackFn__lambda_e223e8c5a49f61b28af6b12ec7cb0167___--_ThreadFailur.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B7A8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
