/*
 * XREFs of ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x180143D40 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z @ 0x180148CC0 (-GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AE.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x18014CFD0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x18014E9E8 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F7544 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180105BB0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801068CC (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x180145AA8 (-GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@par.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(_QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rdi
  __int64 v3; // rbx
  signed int v4; // eax
  signed int v5; // eax
  int v7; // [rsp+20h] [rbp-60h]
  _QWORD v8[2]; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v10[5]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // [rsp+A8h] [rbp+28h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v14; // [rsp+B8h] [rbp+38h] BYREF

  v8[0] = L"WindowsUdk.UI.Shell.Widgets.WidgetCanvasExtension";
  v8[1] = 49LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v8);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"com.microsoft.windows.extension.widgetcanvas");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
    (const struct winrt::param::hstring *)&v12,
    (const struct winrt::param::hstring *)v10,
    (__int64)v9);
  v13 = 0LL;
  if ( winrt::Windows::Foundation::operator==(&v12, &v13) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      325LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\LockScreenHelper.h",
      (const char *)0x8000FFFFLL,
      v7);
  v2 = v12;
  if ( v12 )
  {
    v13 = 0LL;
    v4 = ((__int64 (__fastcall *)(_QWORD, void *, __int64 *))**v12)(
           v12,
           &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtensionStatics>,
           &v13);
    if ( v4 < 0 )
      winrt::throw_hresult(v4);
    v3 = v13;
  }
  else
  {
    v3 = 0LL;
  }
  v8[0] = v3;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"3A44A231-7D1F-4DF3-A8C0-465BEBA4664A");
  v14 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, v10[0], &v14);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  *a1 = v14;
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v8);
  if ( v2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v12);
  return a1;
}
