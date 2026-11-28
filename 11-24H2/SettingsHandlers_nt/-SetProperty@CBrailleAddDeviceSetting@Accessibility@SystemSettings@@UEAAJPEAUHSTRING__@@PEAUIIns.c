/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18008C5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012C00 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??$?RV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180033FDC (--$-RV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Uhash_compare@V-$basic_st.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180057F48 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18006D510 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ??$_Find@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x180073560 (--$_Find@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$_Hash@V-$_Umap_traits@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008B6D0 (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18008EB1C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  WCHAR *StringRawBuffer; // rax
  __int64 v15; // r8
  unsigned int v16; // r8d
  HSTRING v17; // rcx
  const unsigned __int16 *v18; // r8
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  WCHAR *v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r8
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  const unsigned __int16 *v32; // r8
  __int64 v33; // rbx
  __int64 (__fastcall *v34)(__int64, HSTRING *); // rdi
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // rdx
  WCHAR *v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rbx
  unsigned int v42; // r8d
  __int64 v43; // rdx
  __int64 v44; // r8
  HSTRING v46; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v47; // [rsp+28h] [rbp-48h] BYREF
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  __int64 v49; // [rsp+38h] [rbp-38h] BYREF
  void *v50[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v49 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v49);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351408, v8) )
    {
      string = 0LL;
      v11 = v49;
      v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v13 = v12(v11, &string);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_30;
      }
      StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
      std::wstring::assign((_QWORD *)this + 27, StringRawBuffer, v15);
      *((_BYTE *)this + 312) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803513C8, v16);
      v17 = string;
      goto LABEL_26;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351450, v10) )
    {
      v46 = 0LL;
      v19 = v49;
      v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 152LL);
      WindowsDeleteString(0LL);
      v46 = 0LL;
      v21 = v20(v19, &v46);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v23 = 3033LL;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)v22);
        WindowsDeleteString(v46);
        v46 = 0LL;
        goto LABEL_30;
      }
      v24 = (WCHAR *)WindowsGetStringRawBuffer(v46, 0LL);
      std::wstring::wstring(v50, v24);
      v26 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
              v25,
              v50);
      v27 = std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
              &dword_1804097D8,
              (char *)v50,
              v26);
      std::wstring::_Tidy_deallocate(v50);
      if ( v27 == qword_1804097E0 )
      {
        v9 = -2147418113;
        v22 = 2147549183LL;
        v23 = 3036LL;
        goto LABEL_10;
      }
      std::wstring::operator=((char *)this + 248, (char *)(v27 + 48));
      if ( (unsigned __int8)std::wstring::_Equal((char *)this + 248, L"USB") )
      {
        *(_WORD *)((char *)this + 313) = 1;
        *((_BYTE *)this + 315) = 1;
        std::wstring::assign((_QWORD *)this + 35, &LocaleName, v28);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180351428, v29);
      }
      else
      {
        if ( !(unsigned __int8)std::wstring::_Equal((char *)this + 248, L"Serial") )
        {
          WindowsDeleteString(v46);
          v46 = 0LL;
          v9 = -2147418113;
          goto LABEL_30;
        }
        *(_WORD *)((char *)this + 313) = 256;
        *((_BYTE *)this + 315) = 0;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1803514B0, v30);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180351490, v31);
      v17 = v46;
LABEL_26:
      WindowsDeleteString(v17);
LABEL_29:
      v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
      goto LABEL_30;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351428, v18) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351500, v32) )
        SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields(
          (SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32),
          v43,
          v44);
      goto LABEL_29;
    }
    v47 = 0LL;
    v33 = v49;
    v34 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v49 + 152LL);
    WindowsDeleteString(0LL);
    v47 = 0LL;
    v35 = v34(v33, &v47);
    v9 = v35;
    if ( v35 >= 0 )
    {
      v38 = (WCHAR *)WindowsGetStringRawBuffer(v47, 0LL);
      std::wstring::wstring(v50, v38);
      v40 = std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>::operator()<std::wstring>(
              v39,
              v50);
      v41 = std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::_Find<std::wstring>(
              &dword_180409840,
              (char *)v50,
              v40);
      std::wstring::_Tidy_deallocate(v50);
      if ( v41 != qword_180409848 )
      {
        std::wstring::operator=((char *)this + 280, (char *)(v41 + 48));
        *((_BYTE *)this + 315) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180351490, v42);
        v17 = v47;
        goto LABEL_26;
      }
      v9 = -2147418113;
      v36 = 2147549183LL;
      v37 = 3073LL;
    }
    else
    {
      v36 = (unsigned int)v35;
      v37 = 3069LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v36);
    WindowsDeleteString(v47);
    v47 = 0LL;
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBCC,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v7);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v49);
  return v9;
}
