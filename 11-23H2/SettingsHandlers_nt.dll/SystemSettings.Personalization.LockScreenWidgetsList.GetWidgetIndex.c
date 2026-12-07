/*
 * XREFs of ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUhstring@0@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  unsigned __int16 *v11; // rdx
  wchar_t *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edi
  const char *v16; // r9
  const char *v17; // r9
  unsigned int i; // edi
  int v19; // eax
  unsigned int v20; // r15d
  __int64 v21; // rax
  _QWORD *v22; // rax
  bool v23; // zf
  bool v24; // r15
  _BYTE v25[8]; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+28h] [rbp-B0h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+40h] [rbp-98h] BYREF
  volatile signed __int32 *v30; // [rsp+48h] [rbp-90h] BYREF
  const struct winrt::hstring *v31; // [rsp+50h] [rbp-88h]
  int *v32; // [rsp+58h] [rbp-80h]
  __int64 *v33; // [rsp+60h] [rbp-78h]
  wchar_t String[16]; // [rsp+68h] [rbp-70h] BYREF
  _QWORD v35[4]; // [rsp+88h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a3;
  v4 = (__int64 *)a2;
  v31 = a2;
  v32 = a3;
  v5 = 0;
  LODWORD(v26) = 0;
  *a3 = -1;
  v6 = (__int64 *)((char *)this + 208);
  v33 = (__int64 *)((char *)this + 208);
  if ( !*((_QWORD *)this + 26) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1175LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  v27 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *v6,
           &v27);
  v9 = Size;
  if ( Size < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1179LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)Size);
    return v9;
  }
  try
  {
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v29);
    *(_QWORD *)String = *v4;
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v29,
      &v28,
      String);
    winrt::param::hstring::hstring((winrt::param::hstring *)String, L"position");
    v25[0] = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v28 + 64LL))(v28, *(_QWORD *)String, v25);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10);
    }
    if ( v25[0] )
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v35, L"position");
      try
      {
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Lookup(
          &v28,
          &v30,
          v35);
        v11 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)&v30);
        std::wstring::wstring((__int64)String, v11);
        v15 = std::stoi(String, v12, v13, v14);
        std::wstring::_Tidy_deallocate((__int64)String);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x4AF,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          v16);
        v5 = v26;
        v4 = (__int64 *)v31;
        v3 = v32;
        v6 = v33;
        goto LABEL_12;
      }
      if ( v15 >= 0 && v15 < (int)v27 )
      {
        *v3 = v15;
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
        return 0LL;
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v30);
    }
LABEL_12:
    for ( i = 0; ; ++i )
    {
      if ( i >= v27 )
      {
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
        return 2147500037LL;
      }
      v26 = 0LL;
      v19 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *v6,
              i,
              &v26);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1206LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v19);
        if ( v26 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v26);
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
        return v20;
      }
      v21 = v26;
      v24 = 0;
      if ( v26 )
      {
        v22 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v26, v35);
        v5 |= 1u;
        v23 = !winrt::operator==((__int64)v22, v4);
        v21 = v26;
        if ( !v23 )
        {
          v24 = 1;
        }
      }
      if ( (v5 & 1) != 0 )
      {
        v5 &= ~1u;
        std::wstring::_Tidy_deallocate((__int64)v35);
        v21 = v26;
      }
      if ( v24 )
      {
        break;
      }
      if ( v21 )
      {
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v26);
      }
    }
    *v3 = i;
    if ( v21 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v26);
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v28);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v29);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4C4,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v17);
  }
  return result;
}
