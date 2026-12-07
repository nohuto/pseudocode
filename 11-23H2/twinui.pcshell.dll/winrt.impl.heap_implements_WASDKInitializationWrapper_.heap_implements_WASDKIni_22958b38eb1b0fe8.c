/*
 * XREFs of ??0?$heap_implements@UWASDKInitializationWrapper@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Initialize_WASDK@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@SA?AUIInspectable@Foundation@67@XZ
 * Callees:
 *     ?CreateOnCurrentThread@DispatcherQueueController@Dispatching@UI@Microsoft@winrt@@SA@XZ
 *     ?InitializeForCurrentThread@WindowsXamlManager@Hosting@Xaml@UI@Microsoft@winrt@@SA@XZ
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall winrt::impl::heap_implements<WASDKInitializationWrapper>::heap_implements<WASDKInitializationWrapper>(
        _QWORD *a1)
{
  a1[2] = &winrt::impl::produce<WASDKInitializationWrapper,winrt::Windows::Foundation::IInspectable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  a1[1] = 1LL;
  *a1 = &WASDKInitializationWrapper::`vftable';
  winrt::Microsoft::UI::Dispatching::DispatcherQueueController::CreateOnCurrentThread(a1 + 3);
  winrt::Microsoft::UI::Xaml::Hosting::WindowsXamlManager::InitializeForCurrentThread(a1 + 4);
  *a1 = &WASDKInitializationWrapper::`vftable';
  return a1;
}
