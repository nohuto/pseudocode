/*
 * XREFs of ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x180358FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x180357AD0 (-CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x180357ED0 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ @ 0x180358DE4 (-PenAttached@PenSignalManagerTelemetry@@SAXXZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenAttached(PenSignalManagerImpl *this)
{
  PenSignalManagerTelemetry::PenAttached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
    PenSignalManagerImpl::CloseInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  return 0LL;
}
