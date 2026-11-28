/*
 * XREFs of ?SetProperty@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18004B440
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180027EF0 (-SetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003118C (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180035FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18004A360 (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int v16; // r8d
  HSTRING v17; // rcx
  const unsigned __int16 *v18; // r8
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING *); // rdi
  int v21; // eax
  __int64 v22; // r9
  __int64 v23; // rdx
  PCWSTR v24; // rax
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  const unsigned __int16 *v28; // r8
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, HSTRING *); // rdi
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rdx
  PCWSTR v34; // rax
  unsigned int v35; // r8d
  HSTRING v37; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  HSTRING v39; // [rsp+30h] [rbp-40h] BYREF
  __int64 v40; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v41[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v40 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  v7 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v40);
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA78, v8) )
    {
      string = 0LL;
      v11 = v40;
      v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 152LL);
      WindowsDeleteString(0LL);
      string = 0LL;
      v13 = v12(v11, &string);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x974,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v13);
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_32;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v15 = -1LL;
      do
        ++v15;
      while ( StringRawBuffer[v15] );
      std::wstring::assign((char *)this + 216, StringRawBuffer, v15);
      *((_BYTE *)this + 312) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DAA98, v16);
      v17 = string;
      goto LABEL_28;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAAD8, v10) )
    {
      v37 = 0LL;
      v19 = v40;
      v20 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 152LL);
      WindowsDeleteString(0LL);
      v37 = 0LL;
      v21 = v20(v19, &v37);
      v9 = v21;
      if ( v21 < 0 )
      {
        v22 = (unsigned int)v21;
        v23 = 2428LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)v22);
        WindowsDeleteString(v37);
        v37 = 0LL;
        goto LABEL_32;
      }
      v24 = WindowsGetStringRawBuffer(v37, 0LL);
      std::wstring::wstring(v41, (__int64)v24);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
        &qword_180383718,
        &string,
        (__int64)v41);
      std::wstring::_Tidy_deallocate((__int64)v41);
      if ( string == (HSTRING)qword_180383720 )
      {
        v9 = -2147418113;
        v22 = 2147549183LL;
        v23 = 2431LL;
        goto LABEL_12;
      }
      std::wstring::operator=((char *)this + 248, (char *)string + 48);
      if ( (unsigned __int8)std::wstring::_Equal((char *)this + 248, L"USB") )
      {
        *(_WORD *)((char *)this + 313) = 1;
        *((_BYTE *)this + 315) = 1;
        std::wstring::assign((char *)this + 280, &pszDefault, 0LL);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DAB18, v25);
      }
      else
      {
        if ( !(unsigned __int8)std::wstring::_Equal((char *)this + 248, L"Serial") )
        {
          WindowsDeleteString(v37);
          v37 = 0LL;
          v9 = -2147418113;
          goto LABEL_32;
        }
        *(_WORD *)((char *)this + 313) = 256;
        *((_BYTE *)this + 315) = 0;
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DAB40, v26);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DAB68, v27);
      v17 = v37;
LABEL_28:
      WindowsDeleteString(v17);
LABEL_31:
      v9 = SystemSettings::DataModel::CSettingBase::SetProperty(this, (HSTRING)a2, a3);
      goto LABEL_32;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB18, v18) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB88, v28) )
        SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
      goto LABEL_31;
    }
    v39 = 0LL;
    v29 = v40;
    v30 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v40 + 152LL);
    WindowsDeleteString(0LL);
    v39 = 0LL;
    v31 = v30(v29, &v39);
    v9 = v31;
    if ( v31 >= 0 )
    {
      v34 = WindowsGetStringRawBuffer(v39, 0LL);
      std::wstring::wstring(v41, (__int64)v34);
      std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
        &qword_180383780,
        &string,
        (__int64)v41);
      std::wstring::_Tidy_deallocate((__int64)v41);
      if ( string != (HSTRING)qword_180383788 )
      {
        std::wstring::operator=((char *)this + 280, (char *)string + 48);
        *((_BYTE *)this + 315) = 1;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DAB68, v35);
        v17 = v39;
        goto LABEL_28;
      }
      v9 = -2147418113;
      v32 = 2147549183LL;
      v33 = 2468LL;
    }
    else
    {
      v32 = (unsigned int)v31;
      v33 = 2464LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v32);
    WindowsDeleteString(v39);
    v39 = 0LL;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x96F,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)v7);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
  return v9;
}
