/*
 * XREFs of ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ @ 0x180197838
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::QueueProtocolCustomizationFocusRestore_::_1_::dtor$1 @ 0x1802C2CA0 (_SystemSettings--Personalization--LockScreenWidgetSetting--QueueProtocolCustomizati_ea_1802C2CA0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::Windows::System::DispatcherQueue::~DispatcherQueue(
        winrt::Windows::System::DispatcherQueue *this)
{
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(this);
}
