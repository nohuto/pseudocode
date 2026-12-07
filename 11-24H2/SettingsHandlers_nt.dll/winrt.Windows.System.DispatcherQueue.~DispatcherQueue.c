/*
 * XREFs of ??1DispatcherQueue@System@Windows@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::QueueProtocolCustomizationFocusRestore_::_1_::dtor$1
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 */

// attributes: thunk
void __fastcall winrt::Windows::System::DispatcherQueue::~DispatcherQueue(
        winrt::Windows::System::DispatcherQueue *this)
{
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(this);
}
