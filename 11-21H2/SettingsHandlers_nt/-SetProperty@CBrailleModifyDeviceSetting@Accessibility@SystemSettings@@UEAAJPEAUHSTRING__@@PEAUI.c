/*
 * XREFs of ?SetProperty@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180048230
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
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEBA?AV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029CE0 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ??1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D758 (--1BrailleDeviceInfo@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180035368 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::SetProperty(
        char **this,
        HSTRING a2,
        struct IInspectable *a3)
{
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rbx
  __int64 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  int v15; // eax
  __int64 v16; // rcx
  WCHAR *v17; // rax
  unsigned int v18; // r8d
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  const WCHAR *v23; // rax
  __int64 v24; // rcx
  const char *v25; // r9
  int DeviceInfoForId; // eax
  unsigned int v27; // r8d
  void **v28; // rdx
  unsigned int v29; // r8d
  __int64 v30; // rdx
  __int64 v31; // [rsp+30h] [rbp-A9h] BYREF
  HSTRING string; // [rsp+38h] [rbp-A1h] BYREF
  unsigned __int64 *v33; // [rsp+40h] [rbp-99h] BYREF
  char *v34[3]; // [rsp+48h] [rbp-91h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-79h]
  char *v36[2]; // [rsp+70h] [rbp-69h] BYREF
  __m128i si128; // [rsp+80h] [rbp-59h]
  __int16 v38; // [rsp+90h] [rbp-49h]
  __m128i v39; // [rsp+A0h] [rbp-39h]
  __int16 v40; // [rsp+B0h] [rbp-29h]
  __m128i v41; // [rsp+C0h] [rbp-19h]
  void *Src[2]; // [rsp+D0h] [rbp-9h] BYREF
  unsigned __int64 v43; // [rsp+E0h] [rbp+7h]
  unsigned __int64 v44; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v31 = 0LL;
  QueryInterface = a3->lpVtbl->QueryInterface;
  v7 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v31);
  v8 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v7);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x988,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8);
    v10 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v9;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v12 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"SelectedDevicePort", -1, 0) == 2 )
  {
    string = 0LL;
    v13 = v31;
    v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v31 + 152LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v15 = v14(v13, &string);
    v9 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x98D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v15);
      WindowsDeleteString(string);
      string = 0LL;
      v16 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      return v9;
    }
    v17 = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v34[2] = 0LL;
    v35 = 7LL;
    LOWORD(v34[0]) = 0;
    do
      ++v12;
    while ( v17[v12] );
    std::wstring::assign(v34, v17, v12);
    std::_Hash<std::_Umap_traits<std::wstring,std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::find<void>(
      &qword_18033B880,
      &v33,
      (char *)v34);
    if ( v35 >= 8 )
      std::_Deallocate<16,0>(v34[0], 2 * v35 + 2);
    if ( v33 == (unsigned __int64 *)qword_18033B888 )
    {
      v9 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x990,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)0x8000FFFFLL);
      WindowsDeleteString(string);
      string = 0LL;
      v19 = v31;
      if ( v31 )
      {
        v31 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      return v9;
    }
    v20 = v33 + 6;
    if ( this + 31 != (char **)(v33 + 6) )
    {
      if ( v33[9] >= 8 )
        v20 = (_QWORD *)*v20;
      std::wstring::assign(this + 31, v20, v33[8]);
    }
    *((_BYTE *)this + 280) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      L"IsModifyEnabled",
      v18);
    WindowsDeleteString(string);
    goto LABEL_23;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"TriggerCancel", -1, 0) != 2 )
    goto LABEL_23;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v36[0]) = 0;
  v39 = si128;
  v38 = 0;
  v41 = si128;
  v40 = 0;
  v43 = 0LL;
  v44 = 7LL;
  LOWORD(Src[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(v24, this + 27, v36, v25);
  v9 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    if ( this + 31 != (char **)Src )
    {
      v28 = Src;
      if ( v44 >= 8 )
        v28 = (void **)Src[0];
      std::wstring::assign(this + 31, v28, v43);
    }
    *((_BYTE *)this + 280) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      L"SelectedDevicePort",
      v27);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      L"IsModifyEnabled",
      v29);
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  SystemSettings::Accessibility::BrailleDeviceInfo::~BrailleDeviceInfo((SystemSettings::Accessibility::BrailleDeviceInfo *)v36);
  if ( (v9 & 0x80000000) == 0 )
  {
LABEL_23:
    v9 = SystemSettings::DataModel::CSettingBase::SetProperty((SystemSettings::DataModel::CSettingBase *)this, a2, a3);
    v21 = v31;
    if ( v31 )
    {
      v31 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x997,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)v9);
  v30 = v31;
  if ( v31 )
  {
    v31 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  }
  return v9;
}
