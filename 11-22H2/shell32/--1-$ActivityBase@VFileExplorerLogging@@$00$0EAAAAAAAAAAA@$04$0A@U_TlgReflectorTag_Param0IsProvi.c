/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180367E38
 * Callers:
 *     ??1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ @ 0x18013C13C (--1SetAadAccountAttached@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x180368190 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C653C (--1SetShowCloudFilesInQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C6568 (--1SetShowFrequent@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C6594 (--1SetShowRecent@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SetShowRecommendations@FileExplorerTelemetry@@QEAA@XZ @ 0x1805D5A20 (--1SetShowRecommendations@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1SendTo@FileExplorerTelemetry@@QEAA@XZ @ 0x1805D8884 (--1SendTo@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1805E3AF0 (--1ShellNewContextFileCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ @ 0x1805E3B1C (--1ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180367E74 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_180367E74.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180385E58 (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_180385E58.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
