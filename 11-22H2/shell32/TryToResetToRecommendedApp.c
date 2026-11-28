/*
 * XREFs of TryToResetToRecommendedApp @ 0x180030DC4
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18002F4E0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1802B2220 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x18034271C (QueryUserAssocAndVerifyHash.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180554CCC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1800312FC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x180032ACC (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18006BDAC (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     SHGetUserSid @ 0x1800B2464 (SHGetUserSid.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1CBC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E2CE8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA?AV01@AEAPEBGAEA_NAEB_N00@Z @ 0x1801141A4 (--$Start@AEAPEBGAEA_NAEB_NAEAPEBGAEAPEBG@ResetAppToRecommended@DefaultAssocTelemetry@@SA-AV01@AE.c)
 *     ??$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAPEAGAEAPEBGAEBJ2AEAJAEA_N@Z @ 0x180114228 (--$StopWithResult@AEAPEAGAEAPEBGAEBJAEBJAEAJAEA_N@ResetAppToRecommended@DefaultAssocTelemetry@@Q.c)
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ2$$QEAJ$$QEA_N@Z @ 0x18011429C (--$StopWithResult@AEAY00$$CBGAEAPEBGAEBJAEBJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEA.c)
 *     ??$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJAEAY00$$CBGAEAPEBGAEBJ$$QEAJ3$$QEA_N@Z @ 0x180114308 (--$StopWithResult@AEAY00$$CBGAEAPEBGAEBJJJ_N@ResetAppToRecommended@DefaultAssocTelemetry@@QEAAXJ.c)
 *     ??0ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ @ 0x180114374 (--0ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ??1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ @ 0x1801143C8 (--1ResetAppToRecommended@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x1801A0C9C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x180246630 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x180285918 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___ @ 0x18033A978 (wil--details--ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___--_ScopeExitFn__lambda_e06b.c)
 *     ?GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z @ 0x18033C038 (-GetShouldToastUserAboutAppReset@@YAJPEBG00PEA_N@Z.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x18033E7B8 (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@QEAAPEAPEAUIApplicationAssociationRegistrationInternal@@XZ @ 0x18033E9B8 (-ReleaseAndGetAddressOf@-$ComPtr@UIApplicationAssociationRegistrationInternal@@@WRL@Microsoft@@Q.c)
 *     ?get_system_time@filetime@wil@@YA?AU_FILETIME@@XZ @ 0x180341BE4 (-get_system_time@filetime@wil@@YA-AU_FILETIME@@XZ.c)
 *     McTemplateU0zzzt_EtwEventWriteTransfer @ 0x18034241C (McTemplateU0zzzt_EtwEventWriteTransfer.c)
 *     GenerateUserAssocChangeNotification @ 0x180659BC4 (GenerateUserAssocChangeNotification.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(
        unsigned __int16 *lpString1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        const unsigned __int16 **a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  const QITAB *v12; // rbx
  bool v13; // di
  wil::filetime *v14; // rcx
  char v15; // bl
  HKEY v16; // rcx
  wil::filetime *v17; // rcx
  int v18; // edx
  int v19; // r8d
  void **AddressOf; // rax
  int Instance; // edi
  __int64 v22; // rdx
  unsigned __int16 *v23; // rsi
  int v24; // edx
  int v25; // r8d
  const unsigned __int16 *v26; // r15
  const unsigned __int16 *v27; // r8
  int v28; // edx
  int v29; // ecx
  char v30; // di
  int v31; // edx
  int bIgnoreCase; // [rsp+20h] [rbp-E0h]
  int bIgnoreCasea; // [rsp+20h] [rbp-E0h]
  _BYTE v34[4]; // [rsp+40h] [rbp-C0h] BYREF
  int DWORD; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH lpString1a; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v38; // [rsp+58h] [rbp-A8h]
  bool v39; // [rsp+60h] [rbp-A0h] BYREF
  char v40; // [rsp+68h] [rbp-98h]
  unsigned int v41; // [rsp+70h] [rbp-90h] BYREF
  struct _FILETIME v42; // [rsp+78h] [rbp-88h] BYREF
  __int64 v43; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v44; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v45; // [rsp+90h] [rbp-70h] BYREF
  struct _FILETIME system_time; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v47[320]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v48[320]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v38 = lpString1;
  lpString1a = a2;
  v40 = a4;
  *a5 = 0LL;
  if ( !(unsigned __int8)HasAppDefaultsCapability(1LL) )
    return 0LL;
  v44 = 0LL;
  if ( a3 )
  {
LABEL_7:
    v36 = (__int64)a3;
    if ( !IsLocalSystem(a3) && byte_18082465C )
    {
      v12 = (const QITAB *)&c_recommendedAppExtsOrUriSchemes;
      while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)v12->piid, -1, 1) != 2 )
      {
        v12 = (const QITAB *)((char *)v12 + 8);
        if ( v12 == &`CAssocListBase::QueryInterface'::`2'::qit )
          goto LABEL_42;
      }
      if ( _InterlockedExchange(&dword_1808283E0, 1) == 1 )
        goto LABEL_14;
      v34[1] = 1;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\Shell\\Associations",
                L"FileAssociationsUpdateVersion",
                &v45);
      v41 = 0;
      v13 = DWORD >= 0;
      v39 = DWORD >= 0;
      SHRegGetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        &v41);
      if ( v41 >= 0xA )
      {
        v42 = 0LL;
        v15 = 0;
        SHRegGetFILETIME(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"LastResetTime",
          &v42);
        system_time = wil::filetime::get_system_time(v17);
        if ( system_time.dwLowDateTime
           + ((HIDWORD(*(unsigned __int64 *)&system_time) - v42.dwHighDateTime) << 32)
           - v42.dwLowDateTime > 0xC92A69C000uLL )
        {
          SHRegSetFILETIME(
            (HKEY)system_time.dwLowDateTime,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
            L"LastResetTime",
            &system_time);
          SHRegSetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
            L"ResetCount",
            1u);
          v15 = 1;
        }
      }
      else
      {
        v15 = 1;
        v42 = wil::filetime::get_system_time(v14);
        SHRegSetFILETIME(v16, L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations", L"LastResetTime", &v42);
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          v41 + 1);
      }
      DefaultAssocTelemetry::ResetAppToRecommended::ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v47);
      if ( v15 )
      {
        DefaultAssocTelemetry::ResetAppToRecommended::Start<unsigned short const * &,bool &,bool const &,unsigned short const * &,unsigned short const * &>(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v48,
          (__int64)&lpString1a,
          (__int64)&v36);
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v48);
        v13 = v39;
      }
      if ( !v13 )
      {
        byte_18082465C = 0;
        if ( v15 )
        {
          v40 = 0;
          v42.dwLowDateTime = 0;
          LODWORD(v36) = 0;
          DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short const (&)[1],unsigned short const * &,long const &,long,long,bool>(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v47,
            v18,
            v19,
            (bool)&lpString1a,
            (__int64)&DWORD);
        }
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v47);
        wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___(v34);
LABEL_14:
        v11 = -2147467259;
        goto LABEL_43;
      }
      v43 = 0LL;
      AddressOf = (void **)Microsoft::WRL::ComPtr<IApplicationAssociationRegistrationInternal>::ReleaseAndGetAddressOf(&v43);
      Instance = SHCoCreateInstance(
                   0LL,
                   &CLSID_ApplicationAssociationRegistration,
                   0LL,
                   &GUID_a357134e_8c1e_4edd_8474_40a80546f54f,
                   AddressOf);
      if ( Instance < 0 )
      {
        v22 = 783LL;
LABEL_27:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)Instance,
          bIgnoreCasea);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v43);
        DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v47);
        wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___(v34);
        v11 = Instance;
        goto LABEL_43;
      }
      v23 = v38;
      v42.dwLowDateTime = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, const unsigned __int16 **))(*(_QWORD *)v43 + 120LL))(
                            v43,
                            v38,
                            a5);
      Instance = v42.dwLowDateTime;
      if ( (v42.dwLowDateTime & 0x80000000) != 0 )
      {
        byte_18082465C = 0;
        SHRegSetDWORD(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
          L"ResetCount",
          v41 + 1);
        if ( v15 )
        {
          v40 = 0;
          LODWORD(v36) = 0;
          DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short const (&)[1],unsigned short const * &,long const &,long const &,long,bool>(
            (DefaultAssocTelemetry::ResetAppToRecommended *)v47,
            v24,
            v25,
            (bool)&lpString1a,
            (__int64)&DWORD);
        }
      }
      if ( Instance < 0 )
      {
        v22 = 800LL;
        goto LABEL_27;
      }
      GenerateUserAssocChangeNotification(v23);
      v26 = lpString1a;
      v27 = *a5;
      v39 = 0;
      Instance = GetShouldToastUserAboutAppReset(v23, lpString1a, v27, &v39);
      if ( Instance < 0 )
      {
        v22 = 806LL;
        goto LABEL_27;
      }
      v30 = v39;
      LODWORD(v36) = 0;
      if ( v39 )
        LODWORD(v36) = PostAppResetToast(v23, v26, *a5);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
        McTemplateU0zzzt_EtwEventWriteTransfer(v29, v28, (unsigned int)*a5, (_DWORD)v23, (__int64)v26, v30);
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
        L"ResetCount",
        v41 + 1);
      if ( v15 )
        DefaultAssocTelemetry::ResetAppToRecommended::StopWithResult<unsigned short * &,unsigned short const * &,long const &,long const &,long &,bool &>(
          (DefaultAssocTelemetry::ResetAppToRecommended *)v47,
          v31,
          (_DWORD)a5,
          (bool)&lpString1a,
          (__int64)&DWORD);
      Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(&v43);
      DefaultAssocTelemetry::ResetAppToRecommended::~ResetAppToRecommended((DefaultAssocTelemetry::ResetAppToRecommended *)v47);
      wil::details::ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___::_ScopeExitFn__lambda_e06bd46963199bd6440fd9866bef7e05___(v34);
    }
LABEL_42:
    v11 = 0;
    goto LABEL_43;
  }
  v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v44);
  v10 = SHGetUserSid(v9, v8);
  v11 = v10;
  if ( v10 >= 0 )
  {
    a3 = v44;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B6,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
    (const char *)(unsigned int)v10,
    bIgnoreCase);
LABEL_43:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v44);
  return v11;
}
