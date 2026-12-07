/*
 * XREFs of ?GetFlyoutVerticalOffsetFromSystemMetrics@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@CAHI@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::CalculateFlyoutBoundsAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::GetFlyoutVerticalOffsetFromSystemMetrics(
        UINT dpi)
{
  int SystemMetricsForDpi; // esi
  int v3; // ebx

  SystemMetricsForDpi = GetSystemMetricsForDpi(4, dpi);
  v3 = GetSystemMetricsForDpi(33, dpi);
  return (unsigned int)(SystemMetricsForDpi + v3 + GetSystemMetricsForDpi(92, dpi));
}
