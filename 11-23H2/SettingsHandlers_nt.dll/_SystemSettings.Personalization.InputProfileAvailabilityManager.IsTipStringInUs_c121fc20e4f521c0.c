/*
 * XREFs of _SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod_::_1_::dtor$7
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 */

void __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::IsTipStringInUserInputMethod_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 128) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 128) &= ~4u;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((__int64 *)(a2 + 136));
  }
}
