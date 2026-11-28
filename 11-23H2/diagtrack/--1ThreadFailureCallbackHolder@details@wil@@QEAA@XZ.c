/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x1800719CC
 * Callers:
 *     ??1ThreadFailureCache@wil@@QEAA@XZ @ 0x1800719A0 (--1ThreadFailureCache@wil@@QEAA@XZ.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_NAEBUInternalMetadata@123@@Z @ 0x18015349C (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     wil::details::ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___::_ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___ @ 0x180253C78 (wil--details--ThreadFailureCallbackFn__lambda_f8ca622baf8f80bd8ba3aaaba88be05b___--_ThreadFailur.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800719E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
