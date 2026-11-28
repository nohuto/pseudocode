/*
 * XREFs of ??_G?$heap_implements@UWidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@@impl@winrt@@UEAAPEAXI@Z @ 0x1801413C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVTextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@MEAA@XZ @ 0x180105E64 (--1-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PE.c)
 */

void *__fastcall winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  winrt::impl::root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>::~root_implements<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *,std::wstring,Windows::Foundation::Size>::promise_type,winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>();
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
