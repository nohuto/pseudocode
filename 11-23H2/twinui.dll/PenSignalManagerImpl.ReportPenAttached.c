/*
 * XREFs of ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenAttached(PenSignalManagerImpl *this)
{
  PenSignalManagerTelemetry::PenAttached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
  {
    PenSignalManagerImpl::CloseInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  }
  return 0LL;
}
