/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetVoicePackageDownloadSize@AddVoicesSingleton@Speech@SystemSettings@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsPackageInState@AddVoicesSingleton@Speech@SystemSettings@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadState@@@Z
 *     ?IsVoicePackageInTransientState@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v26; // rdx
  const unsigned __int16 *v27; // r8
  __int64 v28; // rdi
  __int64 (__fastcall *v29)(__int64, HSTRING *); // rbx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  const unsigned __int16 *v33; // r8
  unsigned __int64 VoicePackageDownloadSize; // rax
  unsigned int v35; // ebx
  int v36; // eax
  __int64 v37; // rdx
  const unsigned __int16 *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  const unsigned __int16 *v41; // r8
  char IsVoicePackageInTransientState; // al
  __int64 v43; // rcx
  const unsigned __int16 *v44; // r8
  bool IsPackageInState; // al
  __int64 v46; // rcx
  const unsigned __int16 *v47; // r8
  struct IInspectable **v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  __int64 v51; // rcx
  const unsigned __int16 *v52; // r8
  bool v53; // al
  __int64 v54; // rcx
  char v55; // al
  HSTRING v56; // [rsp+20h] [rbp-20h] BYREF
  HSTRING string; // [rsp+28h] [rbp-18h] BYREF
  unsigned __int16 v58[4]; // [rsp+30h] [rbp-10h] BYREF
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
        v11,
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
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDB00, v27) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD48, v33) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 102LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD20, v38) )
        {
          IsVoicePackageInTransientState = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                                             v40,
                                             (__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsVoicePackageInTransientState, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 106LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD88, v41) )
        {
          IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v43, (__int64)this + 256, 5);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsPackageInState, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 110LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD70, v44) )
        {
          if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v46, (__int64)this + 256, 5) )
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       L"SystemSettings_Speech_VoicePackage_RemoveText",
                       a3,
                       v48);
            if ( UInt32 >= 0 )
            {
              return 0LL;
            }
            v39 = 116LL;
          }
          else
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       L"SystemSettings_Speech_VoicePackage_RetryText",
                       a3,
                       v48);
            if ( UInt32 >= 0 )
            {
              return 0LL;
            }
            v39 = 120LL;
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDD08, v47) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 292) != 0, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 125LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D18C8, v49) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 129LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DA8F8, v50) )
        {
          v53 = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(v51, (__int64)this + 256);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(!v53, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 133LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EDCE0, v52) )
        {
          v55 = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(v54, (__int64)this + 256, 2);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v55, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 137LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v39 = 141LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v39,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)UInt32);
        return (unsigned int)UInt32;
      }
      VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                   v32,
                                   (__int64)this + 256);
      v35 = (VoicePackageDownloadSize >> 20) + ((VoicePackageDownloadSize & 0xFFFFF) != 0);
      v56 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v56,
        0LL);
      v36 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              L"SystemSettings_Speech_VoicePackage_PackageSize",
              (char **)&v56,
              (unsigned __int16 **)v35);
      UInt32 = v36;
      if ( v36 >= 0 )
      {
        v36 = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v56, a3);
        UInt32 = v36;
        if ( v36 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v56);
          return 0LL;
        }
        v37 = 98LL;
      }
      else
      {
        v37 = 97LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v36);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v56);
      return (unsigned int)UInt32;
    }
    v56 = 0LL;
    v28 = *((_QWORD *)this + 31);
    v29 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 64LL);
    WindowsDeleteString(0LL);
    v56 = 0LL;
    v30 = v29(v28, &v56);
    UInt32 = v30;
    if ( v30 >= 0 )
    {
      v30 = SystemSettings::DataModel::PropValueHelper::CreateString(v56, a3);
      UInt32 = v30;
      if ( v30 >= 0 )
      {
        goto LABEL_29;
      }
      v31 = 89LL;
    }
    else
    {
      v31 = 88LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v30);
    goto LABEL_21;
  }
  v56 = 0LL;
  v16 = *((_QWORD *)this + 31);
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL);
  WindowsDeleteString(0LL);
  v56 = 0LL;
  v18 = v17(v16, &v56);
  UInt32 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v18);
LABEL_21:
    v12 = v56;
    goto LABEL_7;
  }
  v20 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(v19, (__int64)this + 256);
  v21 = (v20 >> 20) + ((v20 & 0xFFFFF) != 0);
  *(_QWORD *)v58 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)v58,
    0LL);
  v22 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          L"SystemSettings_Speech_VoicePackage_PackageSize",
          (char **)v58,
          (unsigned __int16 **)v21);
  UInt32 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v22);
LABEL_20:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v58);
    goto LABEL_21;
  }
  string = 0LL;
  v23 = *(_QWORD *)v58;
  StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v56, 0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&string,
    0LL);
  v25 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          L"SystemSettings_Speech_VoicePackage_LanguageDescription",
          (char **)&string,
          StringRawBuffer,
          v23);
  UInt32 = v25;
  if ( v25 < 0 )
  {
    v26 = 81LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v25);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    goto LABEL_20;
  }
  v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)string, a3);
  UInt32 = v25;
  if ( v25 < 0 )
  {
    v26 = 83LL;
    goto LABEL_19;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v58);
LABEL_29:
  v14 = v56;
LABEL_30:
  WindowsDeleteString(v14);
  return 0LL;
}
