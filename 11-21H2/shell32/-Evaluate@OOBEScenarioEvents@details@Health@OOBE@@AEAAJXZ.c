/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ @ 0x180565EC4
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x1805652C0 (--$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18023F500 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1805653C4 (--$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z.c)
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z @ 0x1805654B0 (--$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$.c)
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z @ 0x1805664BC (-GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x1805665B0 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z @ 0x18056672C (-ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z.c)
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo @ 0x180566824 (OOBE--Health--details--ResolveCommonCensusFlagsFromCensusTrackingInfo.c)
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo @ 0x1805668B0 (OOBE--Health--details--ResolveCommonHealthStateFlagsFromHealthTrackingInfo.c)
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z @ 0x180566F64 (-ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z.c)
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer @ 0x1805674A4 (McTemplateU0dxxxzz_EtwEventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  HKEY v4; // r14
  const WCHAR *v5; // r15
  int v6; // eax
  unsigned int v7; // ebx
  ULONGLONG v8; // rsi
  OOBE::Health::details::OOBEScenarioEvents *v9; // rcx
  int ImageIdentifier; // eax
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned __int16 *v13; // rdi
  int v14; // edx
  __int64 v15; // rcx
  int v16; // r8d
  int RedirectionKeyPath; // eax
  unsigned int v18; // eax
  wil::details::in1diag3 *v19; // rcx
  __int64 v20; // rdx
  void *v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  ULONGLONG v24; // [rsp+50h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-28h] BYREF
  LPCWSTR lpSubKey; // [rsp+60h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int16 *v28; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180757570,
    168,
    (bool *)&qword_180757635 + 3,
    (bool *)&qword_180757635 + 4,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_18075761C,
    12,
    (bool *)&qword_180757635 + 5,
    (bool *)&qword_180757635 + 6,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_180757629 + 3),
    8,
    (bool *)&qword_180757635 + 7,
    &byte_18075763D,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (HKEY)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((char *)&qword_180757571 + 3);
  v5 = (const WCHAR *)OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((char *)&qword_18075761D + 3);
  SystemTimeAsFileTime = 0LL;
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180757571 + 3),
         (unsigned __int16 **)&SystemTimeAsFileTime);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = GetTickCount64() / 0x3E8;
    v24 = v8;
    v28 = 0LL;
    ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v9, &v28);
    v7 = ImageIdentifier;
    if ( ImageIdentifier < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x478,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)ImageIdentifier);
LABEL_33:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
      goto LABEL_34;
    }
    v12 = (__int64)SystemTimeAsFileTime;
    lpSubKey = (LPCWSTR)SystemTimeAsFileTime;
    v13 = v28;
    hKey = (HKEY)v28;
    v22 = (void *)v5;
    v23 = (__int64)v4;
    OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
      v11,
      &v23,
      (__int64 *)&v22,
      (__int64 *)&v24,
      (__int64 *)&hKey,
      (__int64 *)&lpSubKey);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000000LL) != 0 )
      McTemplateU0dxxxzz_EtwEventWriteTransfer(v15, v14, v16, (_DWORD)v4, (char)v5, v8, (__int64)v13, v12);
    if ( *(__int64 *)((char *)&qword_18075762D + 3)
      && !(_BYTE)qword_180757589
      && !*(_WORD *)((char *)&qword_180757571 + 3)
      && __PAIR16__(BYTE5(qword_180757571), 0) == HIBYTE(qword_180757571)
      && !BYTE1(qword_180757579)
      && !byte_180757591
      && !BYTE3(qword_180757579)
      && !*(_WORD *)((char *)&qword_180757579 + 5)
      && __PAIR16__(HIBYTE(qword_180757579), 0) == BYTE5(qword_180757581)
      && __PAIR16__(BYTE6(qword_180757581), 0) == (unsigned __int8)qword_180757581
      && __PAIR16__(BYTE1(qword_180757581), 0) == BYTE2(qword_180757581)
      && __PAIR16__(BYTE3(qword_180757581), 0) == BYTE5(qword_180757589)
      && !BYTE4(qword_180757589)
      && !HIDWORD(qword_180757610) )
    {
LABEL_32:
      v7 = 0;
      goto LABEL_33;
    }
    *(__int64 *)((char *)&qword_18075762D + 3) = v3;
    HIBYTE(qword_180757635) = 1;
    if ( !byte_18075763D )
    {
LABEL_31:
      v23 = v12;
      v22 = v13;
      lpSubKey = v5;
      hKey = v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v15,
        (__int64 *)&hKey,
        (__int64 *)&lpSubKey,
        (__int64 *)&v24,
        (__int64 *)&v22,
        &v23);
      goto LABEL_32;
    }
    lpSubKey = 0LL;
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           (unsigned __int16 **)&lpSubKey);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42F,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_30:
      HIBYTE(qword_180757635) = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpSubKey);
      goto LABEL_31;
    }
    hKey = 0LL;
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v19 = retaddr;
    if ( v18 )
    {
      v20 = 1074LL;
    }
    else
    {
      v18 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_180757629 + 3, 0xCu);
      v19 = retaddr;
      if ( !v18 )
      {
LABEL_29:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_30;
      }
      v20 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v19,
      v20,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v18);
    goto LABEL_29;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x473,
    (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
    (const char *)(unsigned int)v6);
LABEL_34:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&SystemTimeAsFileTime);
  return v7;
}
