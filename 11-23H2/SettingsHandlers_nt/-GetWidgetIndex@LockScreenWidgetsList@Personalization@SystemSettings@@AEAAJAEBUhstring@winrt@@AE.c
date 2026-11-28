/*
 * XREFs of ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z @ 0x180148CC0
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z @ 0x18014C7C8 (-MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003B080 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180050C10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801013EC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180105BB0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z @ 0x180140664 (--8winrt@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBUhstring@0@@Z.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18014633C (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180148B60 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18014C5B8 (-Lookup@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@F.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180152E7C (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x18015A478 (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x18015A5C8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2,
        int *a3)
{
  int *v3; // r14
  __int64 *v4; // r13
  int v5; // esi
  __int64 *v6; // r12
  __int64 result; // rax
  int Size; // eax
  unsigned int v9; // edi
  signed int v10; // eax
  const WCHAR *v11; // rdx
  int v12; // edi
  const char *v13; // r9
  const char *v14; // r9
  unsigned int i; // edi
  int v16; // eax
  unsigned int v17; // r15d
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // zf
  bool v21; // r15
  _BYTE v22[8]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+28h] [rbp-B0h] BYREF
  unsigned int v24; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+40h] [rbp-98h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-90h] BYREF
  const struct winrt::hstring *v28; // [rsp+50h] [rbp-88h]
  int *v29; // [rsp+58h] [rbp-80h]
  __int64 *v30; // [rsp+60h] [rbp-78h]
  wchar_t String[16]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v32[32]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a3;
  v4 = (__int64 *)a2;
  v28 = a2;
  v29 = a3;
  v5 = 0;
  LODWORD(v23) = 0;
  *a3 = -1;
  v6 = (__int64 *)((char *)this + 208);
  v30 = (__int64 *)((char *)this + 208);
  if ( !*((_QWORD *)this + 26) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x497,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v24 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *v6,
           &v24);
  v9 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)Size);
    return v9;
  }
  try
  {
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v26);
    *(_QWORD *)String = *v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v26,
      &v25,
      String);
    winrt::param::hstring::hstring((winrt::param::hstring *)String, L"position");
    v22[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v25 + 64LL))(v25, *(_QWORD *)String, v22);
    if ( v10 < 0 )
      winrt::throw_hresult(v10);
    if ( v22[0] )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v32, L"position");
      try
      {
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
          &v25,
          &v27,
          v32);
        v11 = winrt::hstring::c_str((winrt::hstring *)&v27);
        std::wstring::wstring(String, (__int64)v11);
        v12 = std::stoi(String);
        std::wstring::_Tidy_deallocate((__int64)String);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4AF,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          v13);
        v5 = v23;
        v4 = (__int64 *)v28;
        v3 = v29;
        v6 = v30;
        goto LABEL_12;
      }
      if ( v12 >= 0 && v12 < (int)v24 )
      {
        *v3 = v12;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
        return 0LL;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v27);
    }
LABEL_12:
    for ( i = 0; ; ++i )
    {
      if ( i >= v24 )
      {
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
        return 2147500037LL;
      }
      v23 = 0LL;
      v16 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *v6,
              i,
              &v23);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4B6,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v16);
        if ( v23 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v23);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
        return v17;
      }
      v18 = v23;
      v21 = 0;
      if ( v23 )
      {
        v19 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v23, v32);
        v5 |= 1u;
        v20 = !winrt::operator==(v19, v4);
        v18 = v23;
        if ( !v20 )
          v21 = 1;
      }
      if ( (v5 & 1) != 0 )
      {
        v5 &= ~1u;
        std::wstring::_Tidy_deallocate((__int64)v32);
        v18 = v23;
      }
      if ( v21 )
        break;
      if ( v18 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v23);
    }
    *v3 = i;
    if ( v18 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v23);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v25);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v26);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C4,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v14);
  }
  return result;
}
