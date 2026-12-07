/*
 * XREFs of TryToResetToRecommendedApp
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z
 *     QueryUserAssocAndVerifyHash
 * Callees:
 *     ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z
 *     ??$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAPEAGAEAPEBGAEBJ2AEAJAEA_N@Z
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ2$$QEAJ$$QEA_N@Z
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ$$QEAJ3$$QEA_N@Z
 *     ??0ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?IsLocalSystem@@YA_NPEBG@Z
 *     ?PostAppResetToast@@YAJPEBG00@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@QEAAPEAPEAUIApplicationAssociationRegistrationInternal@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GenerateUserAssocChangeNotification
 *     McTemplateU0zzzt_EtwEventWriteTransfer
 *     SHGetUserSid
 *     wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___
 */

__int64 __fastcall TryToResetToRecommendedApp(
        unsigned __int16 *lpString1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        bool a4,
        const unsigned __int16 **a5)
{
  void **v8; // rax
  void *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const QITAB *v12; // rbx
  bool v13; // di
  wil::filetime *v14; // rcx
  char v15; // bl
  HKEY v16; // rcx
  wil::filetime *v17; // rcx
  __int64 v18; // rdx
  RTL_SRWLOCK *v19; // r8
  __int64 *AddressOf; // rax
  int Instance; // edi
  __int64 v22; // rdx
  unsigned __int16 *v23; // rsi
  __int64 v24; // rdx
  RTL_SRWLOCK *v25; // r8
  const unsigned __int16 *v26; // r15
  const unsigned __int16 *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  char v30; // di
  __int64 v31; // rdx
  _BYTE v32[4]; // [rsp+40h] [rbp-C0h] BYREF
  LSTATUS DWORD; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH lpString1a; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v36; // [rsp+58h] [rbp-A8h] BYREF
  char v37[8]; // [rsp+60h] [rbp-A0h] BYREF
  char v38[8]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+70h] [rbp-90h] BYREF
  struct _FILETIME v40; // [rsp+78h] [rbp-88h] BYREF
  __int64 v41; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v42; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v43; // [rsp+90h] [rbp-70h] BYREF
  struct _FILETIME system_time; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v45[40]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v46[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v36 = lpString1;
  lpString1a = a2;
  v38[0] = a4;
  *a5 = 0LL;
  if ( !HasAppDefaultsCapability(1) )
  {
    return 0LL;
  }
  v42 = 0LL;
  if ( a3 )
  {
LABEL_7:
    v34 = (__int64)a3;
    if ( !IsLocalSystem(a3) && byte_18082465C )
    {
      v12 = (const QITAB *)&c_recommendedAppExtsOrUriSchemes;
      while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v12->piid, -1, 1) != 2 )
      {
        v12 = (const QITAB *)((char *)v12 + 8);
        if ( v12 == &`CAssocListBase::QueryInterface'::`2'::qit )
        {
          goto LABEL_42;
        }
      }
      if ( _InterlockedExchange(&dword_1808283F0, 1) == 1 )
      {
        goto LABEL_14;
      }
      v32[1] = 1;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"FileAssociationsUpdateVersion",
                &v43);
      v39 = 0;
      v13 = DWORD >= 0;
      v37[0] = DWORD >= 0;
      SHRegGetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        &v39);
      if ( v39 >= 0xA )
      {
        v40 = 0LL;
        v15 = 0;
        SHRegGetFILETIME(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"LastResetTime",
          &v40);
        system_time = wil::filetime::get_system_time(v17);
        if ( system_time.dwLowDateTime
           + ((HIDWORD(*(unsigned __int64 *)&system_time) - v40.dwHighDateTime) << 32)
           - v40.dwLowDateTime > 0xC92A69C000uLL )
        {
          SHRegSetFILETIME(
            (HKEY)system_time.dwLowDateTime,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
            L"LastResetTime",
            (BYTE *)&system_time);
          SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
            L"ResetCount",
            1);
          v15 = 1;
        }
      }
      else
      {
        v15 = 1;
        v40 = wil::filetime::get_system_time(v14);
        SHRegSetFILETIME(
          v16,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"LastResetTime",
          (BYTE *)&v40);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          v39 + 1);
      }
      DefaultAssocTelemetry::ResetAppToRecommended::ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v45);
      if ( v15 )
      {
        DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v46,
          (const unsigned __int16 **)&v36,
          v38,
          v37,
          &lpString1a,
          (const unsigned __int16 **)&v34);
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(v46);
        v13 = v37[0];
      }
      if ( !v13 )
      {
        byte_18082465C = 0;
        if ( v15 )
        {
          v38[0] = 0;
          v40.dwLowDateTime = 0;
          LODWORD(v34) = 0;
          DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short const (&)[1],unsigned short const * &,long const &,long,long,bool>(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v45,
            v18,
            v19,
            &lpString1a,
            &DWORD,
            (int *)&v34,
            (int *)&v40,
            (bool *)v38);
        }
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(v45);
        wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___((__int64)v32);
LABEL_14:
        v11 = -2147467259;
        goto LABEL_43;
      }
      v41 = 0LL;
      AddressOf = Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::ReleaseAndGetAddressOf(&v41);
      Instance = SHCoCreateInstance(
                   0LL,
                   &CLSID_ApplicationAssociationRegistration,
                   0LL,
                   &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                   (void **)AddressOf);
      if ( Instance < 0 )
      {
        v22 = 783LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v22,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)Instance);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v41);
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(v45);
        wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___((__int64)v32);
        v11 = Instance;
        goto LABEL_43;
      }
      v23 = v36;
      v40.dwLowDateTime = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 **))(*(_QWORD *)v41 + 120LL))(
                            v41,
                            v36,
                            a5);
      Instance = v40.dwLowDateTime;
      if ( (v40.dwLowDateTime & 0x80000000) != 0 )
      {
        byte_18082465C = 0;
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          v39 + 1);
        if ( v15 )
        {
          v38[0] = 0;
          LODWORD(v34) = 0;
          DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short const (&)[1],unsigned short const * &,long const &,long const &,long,bool>(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v45,
            v24,
            v25,
            &lpString1a,
            &DWORD,
            (int *)&v40,
            (int *)&v34,
            (bool *)v38);
        }
      }
      if ( Instance < 0 )
      {
        v22 = 800LL;
        goto LABEL_27;
      }
      GenerateUserAssocChangeNotification((char *)v23);
      v26 = lpString1a;
      v27 = *a5;
      v37[0] = 0;
      Instance = GetShouldToastUserAboutAppReset(v23, lpString1a, v27, (bool *)v37);
      if ( Instance < 0 )
      {
        v22 = 806LL;
        goto LABEL_27;
      }
      v30 = v37[0];
      LODWORD(v34) = 0;
      if ( v37[0] )
      {
        LODWORD(v34) = PostAppResetToast(v23, v26, *a5);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
      {
        McTemplateU0zzzt_EtwEventWriteTransfer(v29, v28, *a5, v23, v26, v30);
      }
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        v39 + 1);
      if ( v15 )
      {
        DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short * &,unsigned short const * &,long const &,long const &,long &,bool &>(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v45,
          v31,
          (RTL_SRWLOCK *)a5,
          &lpString1a,
          &DWORD,
          (int *)&v40,
          (int *)&v34,
          (bool *)v37);
      }
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v41);
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended(v45);
      wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___((__int64)v32);
    }
LABEL_42:
    v11 = 0;
    goto LABEL_43;
  }
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v42);
  v10 = SHGetUserSid(v9, (LPWSTR *)v8);
  v11 = v10;
  if ( v10 >= 0 )
  {
    a3 = v42;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    694LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)v10);
LABEL_43:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v42);
  return v11;
}
