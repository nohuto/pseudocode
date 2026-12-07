/*
 * XREFs of ?get_weak@?$implements@VSnapFlyoutHost@@UIInspectable@Foundation@Windows@winrt@@@winrt@@QEAA?AU?$weak_ref@VSnapFlyoutHost@@@2@XZ
 * Callers:
 *     SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1
 *     SnapFlyoutHost::InternalShutdownAsync$_ResumeCoro$1
 *     SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 * Callees:
 *     ??$get_weak@VSnapFlyoutHost@@@?$root_implements@VSnapFlyoutHost@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VSnapFlyoutHost@@@2@XZ
 */

_QWORD *__fastcall winrt::implements<SnapFlyoutHost,winrt::Windows::Foundation::IInspectable>::get_weak(
        volatile signed __int64 *a1,
        _QWORD *a2)
{
  winrt::impl::root_implements<SnapFlyoutHost,winrt::Windows::Foundation::IInspectable>::get_weak<SnapFlyoutHost>(
    a1,
    a2);
  return a2;
}
