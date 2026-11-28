/*
 * XREFs of _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor$80 @ 0x180270B62
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1800F7A44 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::SetAppsList_::_1_::dtor_80(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 0x40) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~0x40u;
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((_QWORD *)(a2 + 376));
  }
}
