/*
 * XREFs of ?GetProperty@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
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
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned int v21; // ebx
  void **v22; // rax
  int v23; // eax
  HSTRING v24; // rdi
  unsigned __int16 **StringRawBuffer; // rbx
  void **v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  const unsigned __int16 *v29; // r8
  __int64 v30; // rdi
  __int64 (__fastcall *v31)(__int64, HSTRING *); // rbx
  int v32; // eax
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  const unsigned __int16 *v35; // r8
  unsigned __int64 VoicePackageDownloadSize; // rax
  unsigned int v37; // ebx
  void **v38; // rax
  int v39; // eax
  __int64 v40; // rdx
  const unsigned __int16 *v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  const unsigned __int16 *v44; // r8
  unsigned __int8 IsVoicePackageInTransientState; // al
  const unsigned __int16 *v46; // r8
  unsigned __int8 IsPackageInState; // al
  const unsigned __int16 *v48; // r8
  struct IInspectable **v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  __int64 v52; // rcx
  const unsigned __int16 *v53; // r8
  bool v54; // al
  const unsigned __int16 *v55; // r8
  unsigned __int8 v56; // al
  const unsigned __int16 *v57; // rcx
  unsigned __int16 *v58; // [rsp+20h] [rbp-20h] BYREF
  HSTRING v59; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180363908, (const unsigned __int16 *)a3) )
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
      v11 = 68LL;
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
      v11 = 69LL;
      goto LABEL_6;
    }
    v14 = string;
    goto LABEL_30;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803646E0, v6) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364920, v15) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364950, v29) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364970, v35) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 110LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364998, v41) )
        {
          IsVoicePackageInTransientState = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(
                                             v43,
                                             (_QWORD *)this + 32);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsVoicePackageInTransientState, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 114LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803649C0, v44) )
        {
          IsPackageInState = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                               (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                               (_QWORD *)this + 32,
                               5);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsPackageInState, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 120LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803649D8, v46) )
        {
          if ( SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                 (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                 (_QWORD *)this + 32,
                 5) )
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RemoveText",
                       a3,
                       v49);
            if ( UInt32 >= 0 )
            {
              return 0LL;
            }
            v42 = 126LL;
          }
          else
          {
            UInt32 = SystemSettings::DataModel::GetResourceStringValue(
                       (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_RetryText",
                       a3,
                       v49);
            if ( UInt32 >= 0 )
            {
              return 0LL;
            }
            v42 = 130LL;
          }
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803647D0, v48) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 292) != 0, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 135LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180347370, v50) )
        {
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 139LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351100, v51) )
        {
          v54 = SystemSettings::Speech::AddVoicesSingleton::IsVoicePackageInTransientState(v52, (_QWORD *)this + 32);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(!v54, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 143LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803647E8, v53) )
        {
          v56 = SystemSettings::Speech::AddVoicesSingleton::IsPackageInState(
                  (__int64)&SystemSettings::Speech::g_AddVoicesSingleton,
                  (_QWORD *)this + 32,
                  2);
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v56, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 147LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364810, v55) )
        {
          v57 = (const unsigned __int16 *)((char *)this + 256);
          if ( *((_QWORD *)this + 35) > 7uLL )
          {
            v57 = *(const unsigned __int16 **)v57;
          }
          UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(v57, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 151LL;
        }
        else
        {
          UInt32 = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
          if ( UInt32 >= 0 )
          {
            return 0LL;
          }
          v42 = 155LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v42,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
          (const char *)(unsigned int)UInt32);
        return (unsigned int)UInt32;
      }
      VoicePackageDownloadSize = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(
                                   v34,
                                   (_QWORD *)this + 32);
      v37 = (VoicePackageDownloadSize >> 20) + ((VoicePackageDownloadSize & 0xFFFFF) != 0);
      v59 = 0LL;
      v38 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v59);
      v39 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
              (char **)v38,
              (unsigned __int16 **)v37);
      UInt32 = v39;
      if ( v39 >= 0 )
      {
        v39 = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v59, a3);
        UInt32 = v39;
        if ( v39 >= 0 )
        {
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v59);
          return 0LL;
        }
        v40 = 106LL;
      }
      else
      {
        v40 = 105LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v40,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v39);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v59);
      return (unsigned int)UInt32;
    }
    v59 = 0LL;
    v30 = *((_QWORD *)this + 31);
    v31 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v30 + 64LL);
    WindowsDeleteString(0LL);
    v59 = 0LL;
    v32 = v31(v30, &v59);
    UInt32 = v32;
    if ( v32 >= 0 )
    {
      v32 = SystemSettings::DataModel::PropValueHelper::CreateString(v59, a3);
      UInt32 = v32;
      if ( v32 >= 0 )
      {
        goto LABEL_29;
      }
      v33 = 96LL;
    }
    else
    {
      v33 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v32);
    goto LABEL_21;
  }
  v59 = 0LL;
  v16 = *((_QWORD *)this + 31);
  v17 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 56LL);
  WindowsDeleteString(0LL);
  v59 = 0LL;
  v18 = v17(v16, &v59);
  UInt32 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      74LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v18);
LABEL_21:
    v12 = v59;
    goto LABEL_7;
  }
  v20 = SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageDownloadSize(v19, (_QWORD *)this + 32);
  v21 = (v20 >> 20) + ((v20 & 0xFFFFF) != 0);
  string = 0LL;
  v22 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&string);
  v23 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_PackageSize",
          (char **)v22,
          (unsigned __int16 **)v21);
  UInt32 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v23);
LABEL_20:
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
    goto LABEL_21;
  }
  v58 = 0LL;
  v24 = string;
  StringRawBuffer = (unsigned __int16 **)WindowsGetStringRawBuffer(v59, 0LL);
  v26 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v58);
  v27 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
          (SystemSettings::DataModel *)L"SystemSettings_Speech_VoicePackage_LanguageDescription",
          (char **)v26,
          StringRawBuffer,
          v24);
  UInt32 = v27;
  if ( v27 < 0 )
  {
    v28 = 88LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
      (const char *)(unsigned int)v27);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v58);
    goto LABEL_20;
  }
  v27 = SystemSettings::DataModel::PropValueHelper::CreateString(v58, a3);
  UInt32 = v27;
  if ( v27 < 0 )
  {
    v28 = 90LL;
    goto LABEL_19;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v58);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&string);
LABEL_29:
  v14 = v59;
LABEL_30:
  WindowsDeleteString(v14);
  return 0LL;
}
