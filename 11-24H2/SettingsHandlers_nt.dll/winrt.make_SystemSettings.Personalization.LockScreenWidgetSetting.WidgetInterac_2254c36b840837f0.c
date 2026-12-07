/*
 * XREFs of ??$make@UWidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@AEBQEBGV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@winrt@@YA?A_PAEBQEBG$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetMoved$_ResumeCoro$1
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??0WidgetInteractionAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA@Uhstring@winrt@@$$QEAV?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=2
winrt::impl *__fastcall winrt::make<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo,unsigned short const * const &,std::map<winrt::hstring,winrt::hstring>>(
        winrt::impl *a1,
        const unsigned __int16 **a2,
        _QWORD *a3)
{
  _QWORD *v6; // rsi
  volatile signed __int32 **v7; // rbx
  volatile signed __int32 *v8; // rcx
  winrt::impl *v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+18h]
  volatile signed __int32 **v13; // [rsp+78h] [rbp+20h]

  v10 = a1;
  v6 = operator new(56LL);
  v12 = v6;
  v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v11, *a2);
  v13 = v7;
  v8 = *v7;
  *v7 = 0LL;
  v10 = (winrt::impl *)v8;
  SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo::WidgetInteractionAnalyticsInfo(
    v6,
    &v10,
    a3);
  *v6 = &winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInteractionAnalyticsInfo>::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(v7);
  *(_QWORD *)a1 = v6 + 2;
  return a1;
}
