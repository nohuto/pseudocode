/*
 * XREFs of ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18006A15C
 * Callers:
 *     ?Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z @ 0x18002E9AC (-Stop@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXII@Z.c)
 *     ?Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z @ 0x18006A190 (-Stop@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXI@Z.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x1800B1314 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x1800B1800 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1800B29E0 (-StopActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ @ 0x1800CEA20 (-StopActivity@TaskbarLayoutInPlaceActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x180232AD0 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     ?StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ @ 0x180232D20 (-StopActivity@ContextMenu@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@AddRemoveAppBar@AppBarTelemetry@@MEAAXXZ @ 0x1802A53D0 (-StopActivity@AddRemoveAppBar@AppBarTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1804AE2F0 (-StopActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x1804AE540 (-StopActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ @ 0x180500370 (-StopActivity@TaskbarLayoutReorderActivity@TaskbarFlexibleLayoutTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@SendTo@FileExplorerTelemetry@@MEAAXXZ @ 0x18053BE10 (-StopActivity@SendTo@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ @ 0x180541840 (-StopActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@MEAAXXZ @ 0x180548490 (-StopActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@MEAAXXZ @ 0x1805486D0 (-StopActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z @ 0x180604A90 (-Stop@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXUIconGridPosition@@PEBG@Z.c)
 *     ?StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ @ 0x180604D40 (-StopActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180068368 (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 */

void __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v2);
  **(_DWORD **)(a1 + 48) = 2;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v2);
}
