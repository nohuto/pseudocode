/*
 * XREFs of ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z @ 0x1801A45B4
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z @ 0x1801A9B14 (-MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z.c)
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801AFC20 (-SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAX.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18015CDD0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18016B41C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z @ 0x180198654 (--8winrt@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBUhstring@0@@Z.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801A13F0 (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801A4444 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801A558C (-HasKey@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@F.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801A9890 (-Lookup@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@F.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B2978 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x1801B36E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z @ 0x1801B7BB0 (-stoi@std@@YAHAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_KH@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801B7CD8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2,
        int *a3)
{
  int *v3; // rsi
  __int64 *v4; // r12
  int v5; // r14d
  __int64 *v6; // r15
  __int64 v7; // rcx
  int Size; // eax
  unsigned int v10; // ebx
  WCHAR *v11; // rax
  int v12; // ebx
  const char *v13; // r9
  unsigned int i; // ebx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rax
  __int64 v18; // rax
  bool v19; // zf
  bool v20; // di
  int v21[2]; // [rsp+20h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+30h] [rbp-A8h] BYREF
  void *v24; // [rsp+38h] [rbp-A0h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-98h] BYREF
  int *v26; // [rsp+48h] [rbp-90h]
  const struct winrt::hstring *v27; // [rsp+50h] [rbp-88h]
  __int64 *v28; // [rsp+58h] [rbp-80h]
  wchar_t String[4]; // [rsp+60h] [rbp-78h] BYREF
  void *v30[4]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a3;
  v4 = (__int64 *)a2;
  v27 = a2;
  v26 = a3;
  v5 = 0;
  v21[0] = 0;
  *a3 = -1;
  v6 = (__int64 *)((char *)this + 208);
  v28 = (__int64 *)((char *)this + 208);
  v7 = *((_QWORD *)this + 26);
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v22 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           v7,
           &v22);
  v10 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x860,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)Size);
    return v10;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl) )
  {
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v25);
    *(_QWORD *)String = *v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v25,
      &v23,
      (__int64 *)String);
    winrt::param::hstring::hstring((winrt::param::hstring *)String, L"position");
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::HasKey(
                            &v23,
                            String) )
    {
      try
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v30, L"position");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
          &v23,
          &v24,
          v30);
        v11 = (WCHAR *)winrt::hstring::c_str((winrt::hstring *)&v24);
        std::wstring::wstring(String, v11);
        v12 = std::stoi(String);
        std::wstring::_Tidy_deallocate((void **)String);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x87B,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          v13);
        v5 = v21[0];
        v3 = v26;
        v4 = (__int64 *)v27;
        v6 = v28;
        goto LABEL_12;
      }
      if ( v12 >= 0 && v12 < (int)v22 )
      {
        *v3 = v12;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v23);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v25);
        return 0LL;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    }
LABEL_12:
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v23);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v25);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= v22 )
      return 2147500037LL;
    *(_QWORD *)v21 = 0LL;
    v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *v6,
            i,
            (volatile signed __int32 **)v21);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x883,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v15);
      if ( *(_QWORD *)v21 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v21);
      return v16;
    }
    v17 = *(_QWORD *)v21;
    v20 = 0;
    if ( *(_QWORD *)v21 )
    {
      v18 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(*(_QWORD *)v21, v30);
      v5 |= 1u;
      v19 = winrt::operator==(v18, v4) == 0;
      v17 = *(_QWORD *)v21;
      if ( !v19 )
        v20 = 1;
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      std::wstring::_Tidy_deallocate(v30);
      v17 = *(_QWORD *)v21;
    }
    if ( v20 )
      break;
    if ( v17 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v21);
  }
  *v3 = i;
  if ( v17 )
    winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(v21);
  return 0LL;
}
