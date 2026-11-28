/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800223F0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_KV?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180029D64 (--$find@X@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocat_ea_180029D64.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x180089BE8 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA?AW4PayloadState@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CE960 (-GetPackageState@AddVoicesSingleton@Speech@SystemSettings@@AEAA-AW4PayloadState@@AEBV-$basic_str.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetProperty(
        SystemSettings::Speech::VoicePackageSetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  int v9; // eax
  int PVStatics; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  HSTRING v13; // rdi
  HSTRING v14; // rcx
  HSTRING v16; // rcx
  const WCHAR *v17; // rax
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, HSTRING *); // rbx
  int v20; // eax
  unsigned __int64 v21; // rcx
  int v22; // eax
  HSTRING v23; // rcx
  HSTRING v24; // r14
  unsigned __int16 **v25; // r15
  void *v26; // rdi
  DWORD LastError; // ebx
  int v28; // eax
  unsigned int v29; // r8d
  int v30; // eax
  const WCHAR *v31; // rax
  __int64 v32; // rdi
  __int64 (__fastcall *v33)(__int64, HSTRING *); // rbx
  int v34; // eax
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  HSTRING v37; // rdi
  const WCHAR *v38; // rax
  unsigned __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // r8d
  HSTRING v42; // rcx
  int v43; // eax
  const WCHAR *v44; // rax
  unsigned int v45; // edi
  __int64 v46; // rdx
  const WCHAR *v47; // rax
  __int64 v48; // rcx
  int v49; // eax
  char v50; // bl
  __int64 v51; // rdx
  int v52; // edi
  __int64 v53; // rdx
  const WCHAR *v54; // rax
  __int64 v55; // rcx
  bool v56; // di
  __int64 v57; // rdx
  const WCHAR *v58; // rax
  __int64 v59; // rcx
  struct IInspectable **v60; // r8
  const WCHAR *v61; // rax
  char v62; // di
  __int64 v63; // rdx
  const WCHAR *v64; // rax
  __int64 v65; // rdx
  const WCHAR *v66; // rax
  __int64 v67; // rcx
  int PackageState; // eax
  char v69; // bl
  __int64 v70; // rdx
  const WCHAR *v71; // rax
  __int64 v72; // rcx
  bool v73; // di
  __int64 v74; // rdx
  __int64 v75; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v76; // [rsp+38h] [rbp-28h] BYREF
  HSTRING string; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Language", -1, 0) == 2 )
  {
    string = 0LL;
    v7 = *((_QWORD *)this + 31);
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(v7, &string);
    PVStatics = v9;
    if ( v9 < 0 )
    {
      v11 = (unsigned int)v9;
      v12 = 66LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)v11);
      v14 = string;
LABEL_10:
      WindowsDeleteString(v14);
      return (unsigned int)PVStatics;
    }
    v13 = string;
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v13,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v11 = (unsigned int)PVStatics;
      v12 = 67LL;
      goto LABEL_9;
    }
    v16 = string;
    goto LABEL_50;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"LanguageDescription", -1, 0) == 2 )
  {
    v76 = 0LL;
    v18 = *((_QWORD *)this + 31);
    v19 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v18 + 56LL);
    WindowsDeleteString(0LL);
    v76 = 0LL;
    v20 = v19(v18, &v76);
    PVStatics = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v20);
LABEL_34:
      v14 = v76;
      goto LABEL_10;
    }
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
      &dword_18033CE28,
      &v75,
      (char *)this + 256);
    if ( v75 == qword_18033CE30 )
      v21 = 0LL;
    else
      v21 = *(_QWORD *)(v75 + 136);
    string = 0LL;
    v22 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
            (unsigned __int16 **)&string,
            (unsigned __int16 **)((unsigned int)(v21 >> 20) + ((v21 & 0xFFFFF) != 0)));
    PVStatics = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v22);
      v23 = string;
      if ( !string )
        goto LABEL_34;
LABEL_33:
      CoTaskMemFree(v23);
      goto LABEL_34;
    }
    pv = 0LL;
    v24 = string;
    v25 = (unsigned __int16 **)WindowsGetStringRawBuffer(v76, 0LL);
    v26 = pv;
    if ( pv )
    {
      LastError = GetLastError();
      CoTaskMemFree(v26);
      SetLastError(LastError);
    }
    pv = 0LL;
    v28 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
            (unsigned __int16 **)&pv,
            v25,
            v24);
    PVStatics = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x51,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v28);
      if ( pv )
        CoTaskMemFree(pv);
      v23 = string;
      if ( !string )
        goto LABEL_34;
      goto LABEL_33;
    }
    v30 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv, a3, v29);
    PVStatics = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v30);
      if ( pv )
        CoTaskMemFree(pv);
      v23 = string;
      if ( !string )
        goto LABEL_34;
      goto LABEL_33;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( string )
      CoTaskMemFree(string);
LABEL_49:
    v16 = v76;
LABEL_50:
    WindowsDeleteString(v16);
    return 0LL;
  }
  v31 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v31, -1, L"LanguageNativeString", -1, 0) == 2 )
  {
    v76 = 0LL;
    v32 = *((_QWORD *)this + 31);
    v33 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 64LL);
    WindowsDeleteString(0LL);
    v76 = 0LL;
    v34 = v33(v32, &v76);
    PVStatics = v34;
    if ( v34 >= 0 )
    {
      v37 = v76;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v37,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        goto LABEL_49;
      v35 = (unsigned int)PVStatics;
      v36 = 89LL;
    }
    else
    {
      v35 = (unsigned int)v34;
      v36 = 88LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v36,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)v35);
    goto LABEL_34;
  }
  v38 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v38, -1, L"DownloadSize", -1, 0) == 2 )
  {
    std::_Hash<std::_Umap_traits<std::wstring,unsigned __int64,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,unsigned __int64>>,0>>::find<void>(
      &dword_18033CE28,
      &v75,
      (char *)this + 256);
    if ( v75 == qword_18033CE30 )
      v39 = 0LL;
    else
      v39 = *(_QWORD *)(v75 + 136);
    v76 = 0LL;
    v40 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
            (unsigned __int16 **)&v76,
            (unsigned __int16 **)((unsigned int)(v39 >> 20) + ((v39 & 0xFFFFF) != 0)));
    PVStatics = v40;
    if ( v40 >= 0 )
    {
      v43 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v76, a3, v41);
      PVStatics = v43;
      if ( v43 >= 0 )
      {
        if ( v76 )
          CoTaskMemFree(v76);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v43);
      v42 = v76;
      if ( !v76 )
        return (unsigned int)PVStatics;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v40);
      v42 = v76;
      if ( !v76 )
        return (unsigned int)PVStatics;
    }
    CoTaskMemFree(v42);
    return (unsigned int)PVStatics;
  }
  v44 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v44, -1, L"ActivityProgress", -1, 0) == 2 )
  {
    v45 = *((_DWORD *)this + 72);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v45,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics >= 0 )
      return 0LL;
    v46 = 102LL;
    goto LABEL_70;
  }
  v47 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v47, -1, L"IsProgressEnabled", -1, 0) != 2 )
  {
    v54 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v54, -1, L"AllowRemove", -1, 0) == 2 )
    {
      v56 = (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v55, (char *)this + 256) == 5;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (LOBYTE(v57) = v56,
            PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v57,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics >= 0 )
        return 0LL;
      v46 = 110LL;
      goto LABEL_70;
    }
    v58 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v58, -1, L"RemoveText", -1, 0) == 2 )
    {
      if ( (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v59, (char *)this + 256) == 5 )
      {
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                      (const unsigned __int16 *)a3,
                      v60);
        if ( PVStatics >= 0 )
          return 0LL;
        v46 = 116LL;
      }
      else
      {
        PVStatics = SystemSettings::DataModel::GetResourceStringValue(
                      (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RetryText",
                      (const unsigned __int16 *)a3,
                      v60);
        if ( PVStatics >= 0 )
          return 0LL;
        v46 = 120LL;
      }
    }
    else
    {
      v61 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v61, -1, L"IsSelected", -1, 0) == 2 )
      {
        v62 = *((_BYTE *)this + 292);
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v63) = v62 != 0,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v63,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v46 = 125LL;
        goto LABEL_70;
      }
      v64 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v64, -1, L"IsEnabled", -1, 0) == 2 )
      {
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v65) = 1,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v65,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v46 = 129LL;
        goto LABEL_70;
      }
      v66 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v66, -1, L"IsApplicable", -1, 0) == 2 )
      {
        PackageState = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v67, (char *)this + 256);
        if ( ((PackageState - 1) & 0xFFFFFFFC) != 0 || (v69 = 0, PackageState == 2) )
          v69 = 1;
        v52 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( v52 < 0
          || (LOBYTE(v70) = v69,
              v52 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v70,
                      a3),
              v52 < 0) )
        {
          *a3 = 0LL;
        }
        if ( v52 >= 0 )
          return 0LL;
        v53 = 133LL;
        goto LABEL_80;
      }
      v71 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v71, -1, L"IsDownloadFailed", -1, 0) == 2 )
      {
        v73 = (unsigned int)SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v72, (char *)this + 256) == 2;
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        if ( PVStatics < 0
          || (LOBYTE(v74) = v73,
              PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            v74,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics >= 0 )
          return 0LL;
        v46 = 137LL;
      }
      else
      {
        PVStatics = SystemSettings::DataModel::CSettingBase::GetValue(this, a2, a3);
        if ( PVStatics >= 0 )
          return 0LL;
        v46 = 141LL;
      }
    }
LABEL_70:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v46,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)PVStatics);
    return (unsigned int)PVStatics;
  }
  v49 = SystemSettings::Speech::AddVoicesSingleton::GetPackageState(v48, (char *)this + 256);
  if ( ((v49 - 1) & 0xFFFFFFFC) != 0 || (v50 = 1, v49 == 2) )
    v50 = 0;
  v52 = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( v52 < 0
    || (LOBYTE(v51) = v50,
        v52 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                v51,
                a3),
        v52 < 0) )
  {
    *a3 = 0LL;
  }
  if ( v52 >= 0 )
    return 0LL;
  v53 = 106LL;
LABEL_80:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v53,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
    (const char *)(unsigned int)v52);
  return (unsigned int)v52;
}
