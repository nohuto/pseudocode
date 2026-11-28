/*
 * XREFs of ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C1E40
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800E31D0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z @ 0x180148750 (-SetArgumentUInt32@CTpArgumentSet@@QEAAJPEB_WI@Z.c)
 *     ?SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z @ 0x1801487E0 (-SetArgumentString@CTpArgumentSet@@QEAAJPEB_W0@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D0CC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z @ 0x1802BFAB4 (-assign@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@QEAA_NPEB_W_K@Z.c)
 *     ?UtilGetDmaPolicyState@@YAJPEAK@Z @ 0x1802C03DC (-UtilGetDmaPolicyState@@YAJPEAK@Z.c)
 *     ?UtilIsWinRE@@YA_NXZ @ 0x1802C0E38 (-UtilIsWinRE@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeature@@@details@wil@@QEAA_NXZ @ 0x1802C0E94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeatu.c)
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1802C14EC (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C2410 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z @ 0x1802C2C68 (-CreateAndStoreSampleNumber@CTpUtils@@SAJPEAK@Z.c)
 *     ?GetCommercialId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C2D90 (-GetCommercialId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 *     ?GetXblSandboxId@CTpUtils@@SAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C2FE8 (-GetXblSandboxId@CTpUtils@@SAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CTpRequestMessage::PopulateControlSection(CTpRequestMessage *this, struct CTpArgumentSet *a2)
{
  int String; // ebx
  __int64 v5; // r9
  __int64 v6; // r9
  CTpRequestMessage *v7; // rcx
  int WerTelemetryModeWinRE; // eax
  const wchar_t *v9; // rdx
  __int64 v10; // r8
  int WerTelemetryMode; // eax
  int v12; // eax
  int v13; // eax
  const wchar_t *v14; // rdx
  __int64 v15; // r8
  const wchar_t *v16; // r8
  __int64 v17; // rcx
  const wchar_t *v18; // r8
  unsigned int v20; // [rsp+28h] [rbp-D8h]
  unsigned int v21; // [rsp+28h] [rbp-D8h]
  wchar_t *v22; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *v23; // [rsp+48h] [rbp-B8h]
  _WORD v24[8]; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A0h] BYREF
  DWORD v26[2]; // [rsp+68h] [rbp-98h] BYREF
  _WORD *v27; // [rsp+70h] [rbp-90h]
  _WORD v28[8]; // [rsp+78h] [rbp-88h] BYREF
  DWORD v29[2]; // [rsp+88h] [rbp-78h] BYREF
  _WORD *v30; // [rsp+90h] [rbp-70h]
  _WORD v31[8]; // [rsp+98h] [rbp-68h] BYREF
  wchar_t *v32; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t *v33; // [rsp+B0h] [rbp-50h]
  _WORD v34[8]; // [rsp+B8h] [rbp-48h] BYREF
  wchar_t *v35; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t *v36; // [rsp+D0h] [rbp-30h]
  _WORD v37[8]; // [rsp+D8h] [rbp-28h] BYREF
  DWORD v38[2]; // [rsp+E8h] [rbp-18h] BYREF
  _WORD *v39; // [rsp+F0h] [rbp-10h]
  _WORD v40[8]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v41; // [rsp+108h] [rbp+8h]
  unsigned int DWORD; // [rsp+160h] [rbp+60h] BYREF
  int v43; // [rsp+168h] [rbp+68h] BYREF

  *(_QWORD *)v29 = v31;
  v30 = v31;
  v31[0] = 0;
  *(_QWORD *)v26 = v28;
  v27 = v28;
  v28[0] = 0;
  *(_QWORD *)v38 = v40;
  v39 = v40;
  v40[0] = 0;
  v22 = v24;
  v23 = v24;
  v24[0] = 0;
  v35 = v37;
  v36 = v37;
  v37[0] = 0;
  v32 = v34;
  v33 = v34;
  v34[0] = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v41 = (unsigned __int64)SystemTimeAsFileTime;
  String = UtilRegGetString(
             HKEY_LOCAL_MACHINE,
             (LPCWSTR)L"SOFTWARE\\Microsoft\\SQMClient",
             L"MachineId",
             (__int64)L"{BADF00DB-ADF0-0DBA-DF00-DBADF00DBADF}",
             (__int64)v29,
             1,
             1u);
  if ( String < 0 )
    goto LABEL_63;
  if ( !(unsigned int)UtilRegGetDWORD(
                        HKEY_LOCAL_MACHINE,
                        L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
                        L"MSFTInternal",
                        v5,
                        0LL,
                        v20) )
    UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"MSFTInternal", v6, 0LL, v21);
  if ( !*((_DWORD *)this + 146) )
    UtilRegGetDWORD(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\SQMClient", L"IsTest", v6, 0LL, v21);
  DWORD = UtilRegGetDWORD(
            HKEY_LOCAL_MACHINE,
            (const wchar_t *)L"SOFTWARE\\Microsoft\\Reliability Analysis\\RAC",
            (const wchar_t *)L"RacSampleNumber",
            v6,
            0LL,
            v21);
  if ( !DWORD )
    CTpUtils::CreateAndStoreSampleNumber(&DWORD);
  CTpRequestMessage::PopulateOemArguments(v7, a2);
  if ( (int)UtilRegGetString(
              HKEY_LOCAL_MACHINE,
              (LPCWSTR)L"SOFTWARE\\Policies\\Microsoft\\SQMClient",
              L"CorporateSQMURL",
              0LL,
              (__int64)v26,
              1,
              1u) < 0
    || *(_WORD **)v26 == v27 )
  {
    UtilRegGetString(
      HKEY_LOCAL_MACHINE,
      (LPCWSTR)L"SOFTWARE\\Microsoft\\SQMClient",
      L"CorporateSQMURL",
      0LL,
      (__int64)v26,
      1,
      1u);
  }
  CTpUtils::GetCommercialId(&v35);
  CTpUtils::GetXblSandboxId(&v32);
  UtilRegGetString(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
    L"12674",
    (__int64)&LocaleName,
    (__int64)v38,
    1,
    1u);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeature>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeature>::GetImpl'::`2'::impl) )
  {
    WerTelemetryMode = TelGetWerTelemetryMode();
    if ( WerTelemetryMode )
    {
      v12 = WerTelemetryMode - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( !v13 )
        {
          v15 = 15LL;
          v14 = L"OptionalLimited";
LABEL_35:
          utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(&v22, v14, v15);
          goto LABEL_36;
        }
        if ( v13 != 1 )
          goto LABEL_36;
        v14 = L"Optional";
      }
      else
      {
        v14 = L"Required";
      }
    }
    else
    {
      v14 = L"Disabled";
    }
    v15 = 8LL;
    goto LABEL_35;
  }
  if ( UtilIsWinRE() )
    WerTelemetryModeWinRE = TelGetWerTelemetryModeWinRE();
  else
    WerTelemetryModeWinRE = TelGetWerTelemetryMode();
  if ( WerTelemetryModeWinRE )
  {
    switch ( WerTelemetryModeWinRE )
    {
      case 1:
        v9 = L"Required";
        break;
      case 2:
        v9 = L"OptionalLimited";
        v10 = 15LL;
        goto LABEL_24;
      case 3:
        v9 = L"Optional";
        break;
      default:
LABEL_25:
        String = -2147024882;
        goto LABEL_63;
    }
  }
  else
  {
    v9 = L"Disabled";
  }
  v10 = 8LL;
LABEL_24:
  if ( !utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::assign(&v22, v9, v10) )
    goto LABEL_25;
LABEL_36:
  String = CTpArgumentSet::SetArgumentUInt64((CTpArgumentSet **)a2, L"tm");
  if ( String >= 0 )
  {
    v16 = (const wchar_t *)*((_QWORD *)this + 69);
    if ( v16 == *((const wchar_t **)this + 70) )
      v16 = *(const wchar_t **)v29;
    String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"mid", v16);
    if ( String >= 0 )
    {
      String = CTpArgumentSet::SetArgumentUInt32(a2, L"sample");
      if ( String >= 0 )
      {
        String = CTpArgumentSet::SetArgumentUInt32(a2, L"msft");
        if ( String >= 0 )
        {
          String = CTpArgumentSet::SetArgumentUInt32(a2, L"test");
          if ( String >= 0 )
          {
            String = CTpArgumentSet::SetArgumentUInt32(a2, L"scf");
            if ( String >= 0 )
            {
              if ( *(_WORD **)v38 == v39
                || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"mo", *(const wchar_t **)v38),
                    String >= 0) )
              {
                if ( v35 == v36
                  || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"commercialid", v35),
                      String >= 0) )
                {
                  if ( v32 == v33
                    || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"xboxlivesandboxid", v32),
                        String >= 0) )
                  {
                    if ( v22 == v23
                      || (String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"telemetry", v22),
                          String >= 0) )
                    {
                      v17 = *((_QWORD *)this + 69);
                      if ( v17 != *((_QWORD *)this + 70) )
                      {
                        v18 = *(const wchar_t **)v29;
                        if ( *(_WORD **)v29 == v30 )
                          goto LABEL_56;
                        if ( (unsigned int)_o__wcsicmp(v17, *(_QWORD *)v29) )
                        {
                          v18 = *(const wchar_t **)v29;
LABEL_56:
                          String = CTpArgumentSet::SetArgumentString((CTpArgumentSet **)a2, L"deviceid", v18);
                          if ( String < 0 )
                            goto LABEL_63;
                        }
                      }
                      v43 = 0;
                      String = TelIsOsInProcessorMode(&v43);
                      if ( String >= 0 )
                      {
                        if ( !v43
                          || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"commercialdatapipeline"), String >= 0) )
                        {
                          if ( (unsigned int)UtilGetDmaPolicyState(&DWORD)
                            || (String = CTpArgumentSet::SetArgumentUInt32(a2, L"dmapolicy"), String >= 0) )
                          {
                            String = 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_63:
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v32);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v35);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)&v22);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v38);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v26);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v29);
  return (unsigned int)String;
}
