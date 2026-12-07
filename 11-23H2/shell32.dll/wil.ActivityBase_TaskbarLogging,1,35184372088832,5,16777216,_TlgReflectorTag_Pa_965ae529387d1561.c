/*
 * XREFs of ?zInternalStop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 * Callers:
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ
 *     ?StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ
 *     ?StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ
 *     ?StopActivity@DefaultAssociationsOnCreate@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@DefView_Enumeration@FileExplorerTelemetry@@MEAAXXZ
 *     ?StopActivity@DefView_Filter@FileExplorerTelemetry@@MEAAXXZ
 *     ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@HandleAssociationChange@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@Initialization@BannerTelemetry@@MEAAXXZ
 *     ?StopActivity@InitializeCache@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@LoadCache@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@PersistFrequentOrdering@FileExplorerTelemetry@@MEAAXXZ
 *     ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ
 *     ?StopActivity@SaveCache@IconCacheTelemetry@@MEAAXXZ
 *     ?StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ
 *     ?StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ
 *     ?StopActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@MEAAXXZ
 *     ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 */

void __fastcall wil::ActivityBase<TaskbarLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &SRWLock);
  v2 = SRWLock;
  **(_DWORD **)(a1 + 48) = 2;
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
}
