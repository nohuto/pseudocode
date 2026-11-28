/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x18026CC43
 * Callers:
 *     <none>
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x1800F7A44 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync__ResumeCoro_1_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 112) = *(_QWORD *)(a2 + 40) + 32LL;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(*(_QWORD **)(a2 + 112));
}
