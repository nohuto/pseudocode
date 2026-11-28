/*
 * XREFs of ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x180359530
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x180358040 (-CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x180358440 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ @ 0x180359354 (-PenAttached@PenSignalManagerTelemetry@@SAXXZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenAttached(PenSignalManagerImpl *this)
{
  PenSignalManagerTelemetry::PenAttached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
    PenSignalManagerImpl::CloseInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  return 0LL;
}
