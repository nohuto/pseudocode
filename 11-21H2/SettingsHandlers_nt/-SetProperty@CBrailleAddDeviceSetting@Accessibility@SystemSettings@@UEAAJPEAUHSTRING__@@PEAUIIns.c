/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180047B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800235F0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800258AC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800258AC.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029CE0 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x180046E30 (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  int v15; // eax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  unsigned int v18; // r8d
  const WCHAR *v19; // rax
  __int64 v20; // rbx
  __int64 (__fastcall *v21)(__int64, HSTRING *); // rdi
  int v22; // eax
  __int64 v23; // rcx
  WCHAR *v24; // rax
  _QWORD *v25; // rdx
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  __int64 v29; // rcx
  const WCHAR *v30; // rax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, HSTRING *); // rdi
  int v33; // eax
  __int64 v34; // rcx
  WCHAR *v35; // rax
  unsigned int v36; // r8d
  __int64 v37; // rdx
  _QWORD *v39; // rdx
  const WCHAR *v40; // rax
  __int64 v41; // rcx
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  __int64 v43; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 *v44; // [rsp+40h] [rbp-30h] BYREF
  char *v45[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v46; // [rsp+58h] [rbp-18h]
  unsigned __int64 v47; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v43 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v43);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v12 = -1LL;
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedDevice", -1, 0) == 2 )
    {
      string = 0LL;
      v13 = v43;
      v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v15 = v14(v13, &string);
      v9 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x85A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v15);
        WindowsDeleteString(string);
        string = 0LL;
        v16 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
        }
        return v9;
      }
      v17 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v12;
      while ( v17[v12] );
      std::wstring::assign((char **)this + 27, v17, v12);
      *((_BYTE *)this + 312) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDeviceConnectionTypeEnabled", v18);
      goto LABEL_54;
    }
    v19 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v19, -1, L"SelectedDeviceConnectionType", -1, 0) == 2 )
    {
      string = 0LL;
      v20 = v43;
      v21 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v22 = v21(v20, &string);
      v9 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x862,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v22);
        WindowsDeleteString(string);
        string = 0LL;
        v23 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        return v9;
      }
      v24 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      v46 = 0LL;
      v47 = 7LL;
      LOWORD(v45[0]) = 0;
      do
        ++v12;
      while ( v24[v12] );
      std::wstring::assign(v45, v24, v12);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
        &qword_18033B818,
        &v44,
        (char *)v45);
      if ( v47 >= 8 )
        std::_Deallocate<16,0>(v45[0], 2 * v47 + 2);
      if ( v44 == (unsigned __int64 *)qword_18033B820 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x865,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_34;
      }
      v25 = v44 + 6;
      if ( (unsigned __int64 *)((char *)this + 248) != v44 + 6 )
      {
        if ( v44[9] >= 8 )
          v25 = (_QWORD *)*v25;
        std::wstring::assign((char **)this + 31, v25, v44[8]);
      }
      if ( std::operator==<unsigned short>((char *)this + 248, (char *)L"USB") )
      {
        *(_WORD *)((char *)this + 313) = 1;
        *((_BYTE *)this + 315) = 1;
        std::wstring::assign((char **)this + 35, (void *)&pszDefault, 0LL);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"SelectedDevicePort", v26);
      }
      else
      {
        if ( !std::operator==<unsigned short>((char *)this + 248, (char *)L"Serial") )
        {
          WindowsDeleteString(string);
          string = 0LL;
LABEL_34:
          v29 = v43;
          if ( v43 )
          {
            v43 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
          }
          return 2147549183LL;
        }
        *(_WORD *)((char *)this + 313) = 256;
        *((_BYTE *)this + 315) = 0;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsDevicePortShow", v27);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsAddEnabled", v28);
    }
    else
    {
      v30 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v30, -1, L"SelectedDevicePort", -1, 0) != 2 )
      {
        v40 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v40, -1, L"TriggerCancel", -1, 0) == 2 )
          SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((char **)this - 4);
        goto LABEL_57;
      }
      string = 0LL;
      v31 = v43;
      v32 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v43 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v33 = v32(v31, &string);
      v9 = v33;
      if ( v33 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x886,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v33);
        WindowsDeleteString(string);
        string = 0LL;
        v34 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        return v9;
      }
      v35 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      v46 = 0LL;
      v47 = 7LL;
      LOWORD(v45[0]) = 0;
      do
        ++v12;
      while ( v35[v12] );
      std::wstring::assign(v45, v35, v12);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
        &qword_18033B880,
        &v44,
        (char *)v45);
      if ( v47 >= 8 )
        std::_Deallocate<16,0>(v45[0], 2 * v47 + 2);
      if ( v44 == (unsigned __int64 *)qword_18033B888 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x88A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)0x8000FFFFLL);
        WindowsDeleteString(string);
        string = 0LL;
        v37 = v43;
        if ( v43 )
        {
          v43 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
        return 2147549183LL;
      }
      v39 = v44 + 6;
      if ( (unsigned __int64 *)((char *)this + 280) != v44 + 6 )
      {
        if ( v44[9] >= 8 )
          v39 = (_QWORD *)*v39;
        std::wstring::assign((char **)this + 35, v39, v44[8]);
      }
      *((_BYTE *)this + 315) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsAddEnabled", v36);
    }
LABEL_54:
    WindowsDeleteString(string);
LABEL_57:
    v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, a2, a3);
    v41 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x855,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v8);
  v10 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v9;
}
