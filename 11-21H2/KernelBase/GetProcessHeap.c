/*
 * XREFs of GetProcessHeap @ 0x18005D2F0
 * Callers:
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180017914 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z @ 0x180017B74 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z.c)
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     ??1?$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002DD18 (--1-$ActivityData@VProcessCreationTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti.c)
 *     ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x180032F14 (--1-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??$InitGlobalWithStorage@V?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@AEAY0M@$$CBD@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAV?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@1@AEAY0M@$$CBD@Z @ 0x1800347D0 (--$InitGlobalWithStorage@V-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@.c)
 *     SetWaitableTimer @ 0x180043E90 (SetWaitableTimer.c)
 *     SetWaitableTimerEx @ 0x18005CCB0 (SetWaitableTimerEx.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18005CDD8 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     GetPhysicallyInstalledSystemMemory @ 0x18005CE40 (GetPhysicallyInstalledSystemMemory.c)
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z @ 0x18005D278 (-ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800BCF70 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     UrlFixupW @ 0x180100210 (UrlFixupW.c)
 *     ??1?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180100CD8 (--1-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ @ 0x180100DA8 (-Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180100FA8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ @ 0x180101FF8 (-AssertTriggeredNoArgs@TelemetryAssert@di@@SAXXZ.c)
 *     vhwprintf_s @ 0x180112198 (vhwprintf_s.c)
 *     CreatePseudoConsoleAsUser @ 0x18013CB10 (CreatePseudoConsoleAsUser.c)
 *     _ClosePseudoConsole @ 0x18013CD08 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x18013CDD8 (_CreatePseudoConsole.c)
 * Callees:
 *     <none>
 */

HANDLE __stdcall GetProcessHeap()
{
  return NtCurrentPeb()->ProcessHeap;
}
