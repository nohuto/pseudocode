/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 * Callers:
 *     ??$HandleEvent@$0BB@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 * Callees:
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z
 *     __security_check_cookie
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  OOBE::Health::details::OOBEScenarioEvents *v1; // rcx
  OOBE::Health::details::OOBEScenarioEvents *v2; // rcx
  unsigned __int64 v3; // r12
  HKEY v4; // r14
  __int64 v5; // r15
  int v6; // eax
  unsigned int v7; // ebx
  ULONGLONG v8; // rsi
  OOBE::Health::details::OOBEScenarioEvents *v9; // rcx
  int ImageIdentifier; // eax
  __int64 v11; // rcx
  unsigned __int16 *v13; // rbx
  unsigned __int16 *v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int RedirectionKeyPath; // eax
  unsigned int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  void *v23; // [rsp+48h] [rbp-38h] BYREF
  ULONGLONG v24; // [rsp+50h] [rbp-30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 *v27; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int16 *v28; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    this,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_180826600,
    168,
    (bool *)&qword_1808266C5 + 3,
    (bool *)&qword_1808266C5 + 4,
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v1,
    (struct OOBE::Health::details::HealthInfoHeader *)&byte_1808266AC,
    12,
    (bool *)&qword_1808266C5 + 5,
    (bool *)&qword_1808266C5 + 6,
    L"Census");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    v2,
    (struct OOBE::Health::details::HealthInfoHeader *)((char *)&dword_1808266B9 + 3),
    8,
    (bool *)&qword_1808266C5 + 7,
    &byte_1808266CD,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (HKEY)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((__int64)&qword_180826601 + 3);
  v5 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((_BYTE *)&qword_1808266AD + 3);
  v28 = 0LL;
  v6 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::HealthTrackingInfo *)((char *)&qword_180826601 + 3),
         (char **)&v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1139LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v6);
LABEL_5:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
    return v7;
  }
  v8 = GetTickCount64() / 0x3E8;
  v24 = v8;
  v27 = 0LL;
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(v9, (char **)&v27);
  v7 = ImageIdentifier;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1144LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
    goto LABEL_5;
  }
  v13 = v28;
  SystemTimeAsFileTime = (_FILETIME)v28;
  v14 = v27;
  hKey = (HKEY)v27;
  v22 = v5;
  v23 = v4;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v11,
    (__int64 *)&v23,
    &v22,
    (__int64 *)&v24,
    (__int64 *)&hKey,
    (__int64 *)&SystemTimeAsFileTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000000000LL) != 0 )
  {
    McTemplateU0dxxxzz_EtwEventWriteTransfer(v16, v15, v17, v4, v5, v8, v14, v13);
  }
  if ( !*(__int64 *)((char *)&qword_1808266BD + 3)
    || (_BYTE)qword_180826619
    || *(_WORD *)((char *)&qword_180826601 + 3)
    || __PAIR16__(BYTE5(qword_180826601), 0) != HIBYTE(qword_180826601)
    || BYTE1(qword_180826609)
    || byte_180826621
    || BYTE3(qword_180826609)
    || *(_WORD *)((char *)&qword_180826609 + 5)
    || __PAIR16__(HIBYTE(qword_180826609), 0) != BYTE5(qword_180826611)
    || __PAIR16__(BYTE6(qword_180826611), 0) != (unsigned __int8)qword_180826611
    || __PAIR16__(BYTE1(qword_180826611), 0) != BYTE2(qword_180826611)
    || __PAIR16__(BYTE3(qword_180826611), 0) != BYTE5(qword_180826619)
    || BYTE4(qword_180826619)
    || HIDWORD(qword_1808266A0) )
  {
    *(__int64 *)((char *)&qword_1808266BD + 3) = v3;
    HIBYTE(qword_1808266C5) = 1;
    if ( !byte_1808266CD )
    {
LABEL_32:
      v23 = v13;
      v22 = (__int64)v14;
      SystemTimeAsFileTime = (_FILETIME)v5;
      hKey = v4;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        v16,
        (__int64 *)&hKey,
        (__int64 *)&SystemTimeAsFileTime,
        (__int64 *)&v24,
        &v22,
        (__int64 *)&v23);
      goto LABEL_33;
    }
    SystemTimeAsFileTime = 0LL;
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           (char **)&SystemTimeAsFileTime);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1071LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_31:
      HIBYTE(qword_1808266C5) = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&SystemTimeAsFileTime);
      goto LABEL_32;
    }
    hKey = 0LL;
    v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *(LPCWSTR *)&SystemTimeAsFileTime, 0, 0xF003Fu, &hKey);
    v20 = retaddr;
    if ( v19 )
    {
      v21 = 1074LL;
    }
    else
    {
      v19 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_1808266B9 + 3, 0xCu);
      v20 = retaddr;
      if ( !v19 )
      {
LABEL_30:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_31;
      }
      v21 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v20,
      v21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v19);
    goto LABEL_30;
  }
LABEL_33:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
  return 0LL;
}
