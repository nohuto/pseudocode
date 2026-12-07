/*
 * XREFs of ??$SnapFlyoutInstance_TitlebarInfoMsgMaximizeButtonRect@AEBURect@Foundation@Windows@winrt@@@SnapFlyoutTelemetry@@SAXAEBURect@Foundation@Windows@winrt@@@Z
 * Callers:
 *     winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::TryGetMaximizeButtonRectFromTitleBarInfoAsync$_ResumeCoro$1
 * Callees:
 *     ?Instance@SnapFlyoutTelemetry@@KAPEAV1@XZ
 *     ?IsEnabled@SnapFlyoutTelemetry@@SA_NE_K@Z
 *     ?SnapFlyoutInstance_TitlebarInfoMsgMaximizeButtonRect_@SnapFlyoutTelemetry@@QEBAXAEBURect@Foundation@Windows@winrt@@@Z
 */

void __fastcall SnapFlyoutTelemetry::SnapFlyoutInstance_TitlebarInfoMsgMaximizeButtonRect<winrt::Windows::Foundation::Rect const &>(
        struct winrt::Windows::Foundation::Rect *a1)
{
  SnapFlyoutTelemetry *v2; // rcx

  if ( SnapFlyoutTelemetry::IsEnabled((char)a1) )
  {
    SnapFlyoutTelemetry::Instance();
    SnapFlyoutTelemetry::SnapFlyoutInstance_TitlebarInfoMsgMaximizeButtonRect_(v2, a1);
  }
}
