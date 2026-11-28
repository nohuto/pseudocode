/*
 * XREFs of ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A6F48
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z @ 0x1800A07D0 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z.c)
 *     ??1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ @ 0x1801B1574 (--1DefViewInvoke@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1DragDrop@FileExplorerTelemetry@@QEAA@XZ @ 0x1802EB8E0 (--1DragDrop@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1803E8264 (--1Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ??1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ @ 0x1803E8290 (--1Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAA@XZ.c)
 *     ??1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ @ 0x180411FF0 (--1AreAllItemsAvailable@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x1804895E8 (--1FilePreviewGeneration@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x1805246CC (--1ProperTreeHostNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ @ 0x1805C5BB4 (--1ClearQuickAccess@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ??1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ @ 0x18064C080 (--1RenavigateTask@FileExplorerTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007C014 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801A6F82 (--1-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$_ea_1801A6F82.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1801A8C9E (-reset@-$shared_object@V-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Para_ea_1801A8C9E.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a1 + 312);
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
