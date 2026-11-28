/*
 * XREFs of ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18033E4CC
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C2664 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z @ 0x1800E54FC (-UtilGetInstallTime@@YAJPEAU_FILETIME@@@Z.c)
 *     ?UtilIsEdu@@YAJPEAK@Z @ 0x180104C2C (-UtilIsEdu@@YAJPEAK@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_N3@Z @ 0x18013C9B8 (-UtilRegGetString@@YAJPEAUHKEY__@@PEB_W11PEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocato.c)
 *     ?UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z @ 0x18015C73C (-UtilRegGetQWORD@@YA_KPEAUHKEY__@@PEB_W1_KPEA_N_N@Z.c)
 *     ?UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z @ 0x18015D0CC (-UtilRegGetDWORD@@YAKPEAUHKEY__@@PEB_W1KPEA_N_N@Z.c)
 *     ?_Uninit@?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@AEAAXXZ @ 0x180163954 (-_Uninit@-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ??$assign_sprintf@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WZZ @ 0x1802BF6B0 (--$assign_sprintf@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@tlx@@YAJAEAV-$basic_string@_WU-$ch.c)
 *     ?UtilGetBuildBranch@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0340 (-UtilGetBuildBranch@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilGetFeatureConfigurations@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0530 (-UtilGetFeatureConfigurations@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@.c)
 *     ?UtilGetFlightIdString@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0750 (-UtilGetFlightIdString@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@.c)
 *     ?UtilGetPlatformVersion@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C09C8 (-UtilGetPlatformVersion@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@.c)
 *     ?UtilGetRingName@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1802C0B98 (-UtilGetRingName@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z @ 0x1802C0DC0 (-UtilIsFeatureUpdatePendingReboot@@YAJPEAK@Z.c)
 *     ?UtilIsWinRE@@YA_NXZ @ 0x1802C0E38 (-UtilIsWinRE@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeature@@@details@wil@@QEAA_NXZ @ 0x1802C0E94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeatu.c)
 *     ?find@?$_StringTraits@U?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_K101@Z @ 0x18033EBB8 (-find@-$_StringTraits@U-$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OsInformation::PopulateOsInformation(OsInformation *this)
{
  unsigned int v2; // ebx
  NTSTATUS Version; // eax
  int LastError; // eax
  __int64 v5; // r9
  __int64 v6; // r9
  HKEY v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r9
  _FILETIME v10; // rbx
  _WORD *v11; // rax
  __int64 v12; // r9
  _WORD *v13; // rax
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  _WORD *v19; // rax
  int v20; // r8d
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r9
  __int64 v24; // r9
  _WORD *v25; // rax
  _WORD *v26; // rax
  _WORD *v27; // rax
  _WORD *v28; // rax
  __int64 v29; // r9
  _WORD *v30; // rax
  unsigned int DWORD; // eax
  _WORD *v32; // rax
  _WORD *v33; // rax
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v39; // [rsp+28h] [rbp-D8h]
  unsigned int v40; // [rsp+28h] [rbp-D8h]
  DWORD v41; // [rsp+28h] [rbp-D8h]
  unsigned int v42; // [rsp+28h] [rbp-D8h]
  unsigned int v43; // [rsp+28h] [rbp-D8h]
  unsigned int v44; // [rsp+28h] [rbp-D8h]
  unsigned int v45; // [rsp+28h] [rbp-D8h]
  unsigned int v46; // [rsp+28h] [rbp-D8h]
  unsigned int v47; // [rsp+28h] [rbp-D8h]
  unsigned int v48; // [rsp+28h] [rbp-D8h]
  unsigned int v49; // [rsp+28h] [rbp-D8h]
  unsigned int v50; // [rsp+28h] [rbp-D8h]
  unsigned int v51; // [rsp+28h] [rbp-D8h]
  unsigned int v52; // [rsp+28h] [rbp-D8h]
  unsigned int v53; // [rsp+28h] [rbp-D8h]
  unsigned int v54; // [rsp+28h] [rbp-D8h]
  bool v55; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME v56; // [rsp+48h] [rbp-B8h]
  _FILETIME FileTime; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v59[2]; // [rsp+60h] [rbp-A0h] BYREF
  _WORD *v60; // [rsp+68h] [rbp-98h]
  _WORD v61[8]; // [rsp+70h] [rbp-90h] BYREF
  DWORD v62[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD *v63; // [rsp+88h] [rbp-78h]
  _WORD v64[8]; // [rsp+90h] [rbp-70h] BYREF
  DWORD v65[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD *v66; // [rsp+A8h] [rbp-58h]
  _WORD v67[8]; // [rsp+B0h] [rbp-50h] BYREF
  _SYSTEM_INFO SystemInfo; // [rsp+C0h] [rbp-40h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 v70; // [rsp+204h] [rbp+104h]
  unsigned __int8 v71; // [rsp+20Ah] [rbp+10Ah]
  unsigned int v72; // [rsp+20Ch] [rbp+10Ch]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x120uLL);
  memset(&SystemInfo, 0, sizeof(SystemInfo));
  SystemTimeAsFileTime = 0LL;
  FileTime = 0LL;
  v56 = 0LL;
  *(_QWORD *)v65 = v67;
  v66 = v67;
  v67[0] = 0;
  *(_QWORD *)v62 = v64;
  v63 = v64;
  v64[0] = 0;
  *(_QWORD *)v59 = v61;
  v60 = v61;
  v61[0] = 0;
  if ( *(_DWORD *)this )
  {
    v2 = 1;
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 292;
    Version = RtlGetVersion(&VersionInformation);
    if ( Version >= 0 )
    {
      *((_QWORD *)this + 6) = v72;
      if ( GetProductInfo(0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, (PDWORD)this + 9) )
      {
        GetNativeSystemInfo(&SystemInfo);
        *((_DWORD *)this + 1) = VersionInformation.dwMajorVersion;
        *((_DWORD *)this + 2) = VersionInformation.dwMinorVersion;
        *((_DWORD *)this + 3) = VersionInformation.dwBuildNumber;
        *((_DWORD *)this + 7) = GetSystemDefaultLCID();
        *((_DWORD *)this + 8) = GetUserGeoID(0x10u);
        *((_DWORD *)this + 14) = v71;
        *((_DWORD *)this + 15) = VersionInformation.dwPlatformId;
        *((_DWORD *)this + 5) = v70;
        *((_DWORD *)this + 6) = SystemInfo.wProcessorArchitecture;
        *((_DWORD *)this + 10) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"608",
                                   v5,
                                   0LL,
                                   v39);
        *((_DWORD *)this + 4) = UtilRegGetDWORD(
                                  HKEY_LOCAL_MACHINE,
                                  L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                                  L"UBR",
                                  v6,
                                  0LL,
                                  v40);
        *((_QWORD *)this + 8) = UtilRegGetQWORD(
                                  v7,
                                  L"SOFTWARE\\Microsoft\\SQMClient\\Windows",
                                  L"TelemetryProtocolServerRoles",
                                  v8,
                                  0LL,
                                  v41);
        v10 = v56;
        if ( (int)UtilGetInstallTime(&FileTime) >= 0 )
          v10 = FileTime;
        if ( v10 )
        {
          GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
          if ( *(_QWORD *)&SystemTimeAsFileTime > *(unsigned __int64 *)&v10 )
            *((_DWORD *)this + 18) = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v10) / 0x23C34600uLL;
        }
        *((_DWORD *)this + 19) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"9292",
                                   v9,
                                   0LL,
                                   v42);
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Internet Explorer",
                    L"svcVersion",
                    0LL,
                    (__int64)v65,
                    1,
                    1u) < 0
          || (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Internet Explorer",
                    L"svcUpdateVersion",
                    0LL,
                    (__int64)v62,
                    1,
                    1u) < 0
          || (int)tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
                    (_QWORD *)this + 10,
                    L"%ls-%ls",
                    *(_QWORD *)v65,
                    *(_QWORD *)v62) < 0 )
        {
          v11 = (_WORD *)*((_QWORD *)this + 10);
          *((_QWORD *)this + 11) = v11;
          *v11 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                    L"EditionID",
                    (__int64)L"Unknown",
                    (__int64)this + 360,
                    0,
                    1u) < 0 )
        {
          v13 = (_WORD *)*((_QWORD *)this + 45);
          *((_QWORD *)this + 46) = v13;
          *v13 = 0;
        }
        *((_DWORD *)this + 28) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"9197",
                                   v12,
                                   0LL,
                                   v43);
        *((_DWORD *)this + 29) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"35",
                                   v14,
                                   0LL,
                                   v44);
        *((_DWORD *)this + 30) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12729",
                                   v15,
                                   0LL,
                                   v45);
        *((_DWORD *)this + 31) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12730",
                                   v16,
                                   0LL,
                                   v46);
        *((_DWORD *)this + 32) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12736",
                                   v17,
                                   0LL,
                                   v47);
        *((_DWORD *)this + 33) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12737",
                                   v18,
                                   0LL,
                                   v48);
        if ( (int)UtilGetBuildBranch((_QWORD *)this + 17) < 0 )
        {
          v19 = (_WORD *)*((_QWORD *)this + 17);
          *((_QWORD *)this + 18) = v19;
          *v19 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (LPCWSTR)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
                    L"CurrentType",
                    (__int64)&LocaleName,
                    (__int64)v59,
                    1,
                    1u) >= 0
          && utl::_StringTraits<tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>>::find(
               v59[0],
               ((__int64)v60 - *(_QWORD *)v59) >> 1,
               v20,
               v21,
               7LL) != -1 )
        {
          *((_DWORD *)this + 42) = 1;
        }
        *((_DWORD *)this + 43) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12675",
                                   v21,
                                   0LL,
                                   v49);
        *((_DWORD *)this + 44) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12676",
                                   v22,
                                   0LL,
                                   v50);
        *((_DWORD *)this + 45) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12677",
                                   v23,
                                   0LL,
                                   v51);
        *((_DWORD *)this + 46) = UtilRegGetDWORD(
                                   HKEY_LOCAL_MACHINE,
                                   (const wchar_t *)L"SOFTWARE\\Microsoft\\SQMClient\\Windows\\CommonDatapoints",
                                   L"12678",
                                   v24,
                                   0LL,
                                   v52);
        if ( (int)UtilGetPlatformVersion(v59) < 0
          || (int)tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
                    (_QWORD *)this + 24,
                    L"%d.%d.%ls",
                    VersionInformation.dwMajorVersion,
                    VersionInformation.dwMinorVersion,
                    *(_QWORD *)v59) < 0 )
        {
          v25 = (_WORD *)*((_QWORD *)this + 24);
          *((_QWORD *)this + 25) = v25;
          *v25 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Flighting\\Build",
                    L"UpdateID",
                    (__int64)&LocaleName,
                    (__int64)this + 232,
                    1,
                    1u) < 0 )
        {
          v26 = (_WORD *)*((_QWORD *)this + 29);
          *((_QWORD *)this + 30) = v26;
          *v26 = 0;
        }
        if ( (int)UtilGetRingName((__int64)this + 264) < 0 )
        {
          v27 = (_WORD *)*((_QWORD *)this + 33);
          *((_QWORD *)this + 34) = v27;
          *v27 = 0;
        }
        if ( (int)UtilGetFlightIdString((const wchar_t **)this + 37) < 0 )
        {
          v28 = (_WORD *)*((_QWORD *)this + 37);
          *((_QWORD *)this + 38) = v28;
          *v28 = 0;
        }
        if ( (int)UtilGetFeatureConfigurations((__int64)this + 328) < 0 )
        {
          v30 = (_WORD *)*((_QWORD *)this + 41);
          *((_QWORD *)this + 42) = v30;
          *v30 = 0;
        }
        DWORD = UtilRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SYSTEM\\CurrentControlSet\\Control",
                  L"ContainerType",
                  v29,
                  &v55,
                  v53);
        if ( !v55
          && (int)tlx::assign_sprintf<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>(
                    (_QWORD *)this + 53,
                    L"%u",
                    DWORD) < 0 )
        {
          v32 = (_WORD *)*((_QWORD *)this + 53);
          *((_QWORD *)this + 54) = v32;
          *v32 = 0;
        }
        if ( (int)UtilRegGetString(
                    HKEY_LOCAL_MACHINE,
                    (LPCWSTR)L"SYSTEM\\CurrentControlSet\\Control",
                    L"ContainerId",
                    (__int64)&LocaleName,
                    (__int64)this + 392,
                    0,
                    1u) < 0 )
        {
          v33 = (_WORD *)*((_QWORD *)this + 49);
          *((_QWORD *)this + 50) = v33;
          *v33 = 0;
        }
        if ( (int)UtilIsEdu((unsigned int *)this + 56) < 0 )
          *((_DWORD *)this + 56) = 0;
        *((_DWORD *)this + 114) = UtilRegGetDWORD(
                                    HKEY_LOCAL_MACHINE,
                                    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Component Based Servicing\\Interface",
                                    L"ServicingInProgress",
                                    v34,
                                    0LL,
                                    v54);
        if ( (int)UtilIsFeatureUpdatePendingReboot((unsigned int *)this + 115, v35, v36, v37) < 0 )
          *((_DWORD *)this + 115) = 0;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeature>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_RecoveryRobustnessFeature>::GetImpl'::`2'::impl) )
          *((_DWORD *)this + 116) = UtilIsWinRE();
        LastError = 0;
        *(_DWORD *)this = 1;
      }
      else
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
      }
    }
    else
    {
      LastError = Version | 0x10000000;
    }
    v2 = LastError;
  }
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v59);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v62);
  utl::basic_string<wchar_t,utl::char_traits<wchar_t>,utl::allocator<wchar_t>>::_Uninit((void **)v65);
  return v2;
}
