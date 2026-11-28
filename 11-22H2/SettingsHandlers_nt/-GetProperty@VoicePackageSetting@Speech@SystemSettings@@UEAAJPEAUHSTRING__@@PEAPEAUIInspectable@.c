/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D44A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180026A00 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180055A20 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008BF40 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CD744 (-GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV-$basic_string@.c)
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z @ 0x1800CD904 (-IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV-$basic_string@GU-$char_tr.c)
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CD924 (-IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV-$basic_stri.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetProperty(
        SystemSettings::Speech::VoicePackageSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, HSTRING *); // rbx
  int v9; // eax
  int UInt32; // ebx
  __int64 v11; // rdx
  HSTRING v12; // rcx
  HSTRING v14; // rcx
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, HSTRING *); // rbx
  int v18; // eax
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // ebx
  int v22; // eax
  __int64 v23; // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  int v25; // eax
  unsigned int v26; // r8d
  __int64 v27; // rdx
  const unsigned __int16 *v28; // r8
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, HSTRING *); // rbx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rcx
  const unsigned __int16 *v34; // r8
  unsigned __int64 VoicePackageDownloadSize; // rax
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // r8d
  __int64 v39; // rdx
  const unsigned __int16 *v40; // r8
  __int64 v41; // rdx
  __int64 v42; // rcx
  const unsigned __int16 *v43; // r8
  char IsVoicePackageInTransientState; // al
  __int64 v45; // rcx
  const unsigned __int16 *v46; // r8
  bool IsPackageInState; // al
  __int64 v48; // rcx
  const unsigned __int16 *v49; // r8
  struct IInspectable **v50; // r8
  const unsigned __int16 *v51; // r8
  const unsigned __int16 *v52; // r8
  __int64 v53; // rcx
  const unsigned __int16 *v54; // r8
  bool v55; // al
  __int64 v56; // rcx
  char v57; // al
  HSTRING v58; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 v60[4]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECB18, (const unsigned __int16 *)a3) )
  {
    string = 0LL;
    v7 = *((_QWORD *)this + 31);
    v8 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = v8(v7, &string);
    UInt32 = v9;
    if ( v9 < 0 )
    {
      v11 = 66LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v9);
      v12 = string;
LABEL_7:
      WindowsDeleteString(v12);
      return (unsigned int)UInt32;
    }
    v9 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    UInt32 = v9;
    if ( v9 < 0 )
    {
      v11 = 67LL;
      goto LABEL_6;
    }
    v14 = string;
    goto LABEL_30;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDBA8, v6) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDB20, v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDB00, v28) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD48, v34) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 102LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD20, v40) )
        {
          IsVoicePackageInTransientState = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                                             v42,
                                             (__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsVoicePackageInTransientState, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 106LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD88, v43) )
        {
          IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v45, (__int64)this + 256, 5);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsPackageInState, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 110LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD70, v46) )
        {
          if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v48, (__int64)this + 256, 5) )
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (const WCHAR *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                       a3,
                       v50);
            if ( UInt32 >= 0 )
              return 0LL;
            v41 = 116LL;
          }
          else
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (const WCHAR *)L"SystemSettings_Speech_VoicePackage_RetryText",
                       a3,
                       v50);
            if ( UInt32 >= 0 )
              return 0LL;
            v41 = 120LL;
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD08, v49) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 292) != 0, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 125LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D18C8, v51) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 129LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA8F8, v52) )
        {
          v55 = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(v53, (__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(!v55, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 133LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDCE0, v54) )
        {
          v57 = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v56, (__int64)this + 256, 2);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v57, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 137LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
          if ( UInt32 >= 0 )
            return 0LL;
          v41 = 141LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v41,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)UInt32);
        return (unsigned int)UInt32;
      }
      VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                   v33,
                                   (__int64)this + 256);
      v36 = (VoicePackageDownloadSize >> 20) + ((VoicePackageDownloadSize & 0xFFFFF) != 0);
      v58 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v58,
        0LL);
      v37 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (const WCHAR *)L"SystemSettings_Speech_VoicePackage_PackageSize",
              (const unsigned __int16 *)&v58,
              (unsigned __int16 **)v36);
      UInt32 = v37;
      if ( v37 >= 0 )
      {
        v37 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v58, a3, v38);
        UInt32 = v37;
        if ( v37 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v58);
          return 0LL;
        }
        v39 = 98LL;
      }
      else
      {
        v39 = 97LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v37);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v58);
      return (unsigned int)UInt32;
    }
    v58 = 0LL;
    v29 = *((_QWORD *)this + 31);
    v30 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 64LL);
    WindowsDeleteString(0LL);
    v58 = 0LL;
    v31 = v30(v29, &v58);
    UInt32 = v31;
    if ( v31 >= 0 )
    {
      v31 = SystemSettings::DataModel::PropValueHelper::CreateString(v58, a3);
      UInt32 = v31;
      if ( v31 >= 0 )
        goto LABEL_29;
      v32 = 89LL;
    }
    else
    {
      v32 = 88LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v31);
    goto LABEL_21;
  }
  v58 = 0LL;
  v16 = *((_QWORD *)this + 31);
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL);
  WindowsDeleteString(0LL);
  v58 = 0LL;
  v18 = v17(v16, &v58);
  UInt32 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v18);
LABEL_21:
    v12 = v58;
    goto LABEL_7;
  }
  v20 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(v19, (__int64)this + 256);
  v21 = (v20 >> 20) + ((v20 & 0xFFFFF) != 0);
  *(_QWORD *)v60 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)v60,
    0LL);
  v22 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (const WCHAR *)L"SystemSettings_Speech_VoicePackage_PackageSize",
          v60,
          (unsigned __int16 **)v21);
  UInt32 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v22);
LABEL_20:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v60);
    goto LABEL_21;
  }
  string = 0LL;
  v23 = *(_QWORD *)v60;
  StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v58, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&string,
    0LL);
  v25 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (const WCHAR *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
          (const unsigned __int16 *)&string,
          StringRawBuffer,
          v23);
  UInt32 = v25;
  if ( v25 < 0 )
  {
    v27 = 81LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v25);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    goto LABEL_20;
  }
  v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)string, a3, v26);
  UInt32 = v25;
  if ( v25 < 0 )
  {
    v27 = 83LL;
    goto LABEL_19;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v60);
LABEL_29:
  v14 = v58;
LABEL_30:
  WindowsDeleteString(v14);
  return 0LL;
}
