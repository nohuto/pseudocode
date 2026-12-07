/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::SetProperty(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // ebx
  const unsigned __int16 *v10; // r8
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  int v13; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v15; // r8
  HSTRING v16; // rcx
  const unsigned __int16 *v17; // r8
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rdi
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // rdx
  WCHAR *v23; // rax
  const unsigned __int16 *v24; // r8
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(__int64, HSTRING *); // rdi
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  WCHAR *v30; // rax
  HSTRING v32; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v34; // [rsp+30h] [rbp-40h] BYREF
  __int64 v35; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v36[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v35 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v35);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA78, v8) )
    {
      string = 0LL;
      v11 = v35;
      v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v13 = v12(v11, &string);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2420LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_32;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( StringRawBuffer[v15] );
      std::wstring::assign((char *)this + 216, StringRawBuffer, v15);
      *((_BYTE *)this + 312) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DAA98);
      v16 = string;
      goto LABEL_28;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAAD8, v10) )
    {
      v32 = 0LL;
      v18 = v35;
      v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 152LL);
      WindowsDeleteString(0LL);
      v32 = 0LL;
      v20 = v19(v18, &v32);
      v9 = v20;
      if ( v20 < 0 )
      {
        v21 = (unsigned int)v20;
        v22 = 2428LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)v21);
        WindowsDeleteString(v32);
        v32 = 0LL;
        goto LABEL_32;
      }
      v23 = (WCHAR *)WindowsGetStringRawBuffer(v32, 0LL);
      std::wstring::wstring((__int64)v36, v23);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
        &qword_180383718,
        &string,
        (__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v36);
      if ( string == (HSTRING)qword_180383720 )
      {
        v9 = -2147418113;
        v21 = 2147549183LL;
        v22 = 2431LL;
        goto LABEL_12;
      }
      std::wstring::operator=((char *)this + 248, (char *)string + 48);
      if ( std::wstring::_Equal((_QWORD *)this + 31, L"USB") )
      {
        *(_WORD *)((char *)this + 313) = 1;
        *((_BYTE *)this + 315) = 1;
        std::wstring::assign((char *)this + 280, &pszDefault, 0LL);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DAB18);
      }
      else
      {
        if ( !std::wstring::_Equal((_QWORD *)this + 31, L"Serial") )
        {
          WindowsDeleteString(v32);
          v32 = 0LL;
          v9 = -2147418113;
          goto LABEL_32;
        }
        *(_WORD *)((char *)this + 313) = 256;
        *((_BYTE *)this + 315) = 0;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DAB40);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DAB68);
      v16 = v32;
LABEL_28:
      WindowsDeleteString(v16);
LABEL_31:
      v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
      goto LABEL_32;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB18, v17) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB88, v24) )
      {
        SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
      }
      goto LABEL_31;
    }
    v34 = 0LL;
    v25 = v35;
    v26 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v35 + 152LL);
    WindowsDeleteString(0LL);
    v34 = 0LL;
    v27 = v26(v25, &v34);
    v9 = v27;
    if ( v27 >= 0 )
    {
      v30 = (WCHAR *)WindowsGetStringRawBuffer(v34, 0LL);
      std::wstring::wstring((__int64)v36, v30);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
        &qword_180383780,
        &string,
        (__int64)v36);
      std::wstring::_Tidy_deallocate((__int64)v36);
      if ( string != (HSTRING)qword_180383788 )
      {
        std::wstring::operator=((char *)this + 280, (char *)string + 48);
        *((_BYTE *)this + 315) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DAB68);
        v16 = v34;
        goto LABEL_28;
      }
      v9 = -2147418113;
      v28 = 2147549183LL;
      v29 = 2468LL;
    }
    else
    {
      v28 = (unsigned int)v27;
      v29 = 2464LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v28);
    WindowsDeleteString(v34);
    v34 = 0LL;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2415LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v7);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return v9;
}
