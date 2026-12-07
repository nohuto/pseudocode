/*
 * XREFs of ?Evaluate@OOBEScenarioEvents@details@Health@OOBE@@AEAAJXZ
 * Callers:
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z
 * Callees:
 *     ??$OOBEHealthMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z
 *     ??$OOBEHealthNonCriticalMetric@AEBE_K_KAEA_KPEAGPEAG@OOBEHealthTelemetry@@SAXAEBE$$QEA_K1AEA_K$$QEAPEAG3@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?GetImageIdentifier@OOBEScenarioEvents@details@Health@OOBE@@AEAAJPEAPEAG@Z
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 *     ?ReadInfo@OOBEScenarioEvents@details@Health@OOBE@@AEAAXAEAUHealthInfoHeader@234@HAEA_N1PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToString@HealthTrackingInfo@details@Health@OOBE@@QEAAJPEAPEAG@Z
 *     McTemplateU0dxxxzz_EtwEventWriteTransfer
 *     OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo
 *     OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo
 */

__int64 __fastcall OOBE::Health::details::OOBEScenarioEvents::Evaluate(OOBE::Health::details::OOBEScenarioEvents *this)
{
  BYTE *v2; // r12
  __int64 v3; // rax
  __int64 v4; // r13
  int v5; // eax
  void *v6; // rdi
  unsigned int v7; // r15d
  ULONGLONG TickCount64; // rax
  unsigned __int64 v9; // r14
  OOBE::Health::details::OOBEScenarioEvents *v10; // rcx
  int ImageIdentifier; // eax
  __int64 v12; // rcx
  WCHAR *v13; // rbx
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  __int64 v16; // r8
  _BYTE *v17; // rax
  _BYTE *v18; // rsi
  int RedirectionKeyPath; // eax
  unsigned __int32 v20; // eax
  __int64 v21; // rdx
  BYTE *v23; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-30h]
  _BYTE *v25; // [rsp+50h] [rbp-28h]
  char *v26; // [rsp+58h] [rbp-20h]
  BYTE *lpData; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+48h] BYREF
  LPCWSTR lpSubKey; // [rsp+C8h] [rbp+50h] BYREF
  unsigned __int64 v31; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+60h] BYREF

  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Health",
    this,
    168,
    (bool *)this + 200,
    (WCHAR *)((char *)this + 201),
    L"Health");
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)L"Census",
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 172),
    12,
    (bool *)this + 202,
    (WCHAR *)((char *)this + 203),
    L"Census");
  v25 = (char *)this + 204;
  v26 = (char *)this + 205;
  lpData = (BYTE *)this + 188;
  OOBE::Health::details::OOBEScenarioEvents::ReadInfo(
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 205),
    (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 188),
    8,
    (bool *)this + 204,
    (WCHAR *)((char *)this + 205),
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v24 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v2 = (BYTE *)OOBE::Health::details::ResolveCommonHealthStateFlagsFromHealthTrackingInfo((__int64)this + 4);
  v3 = OOBE::Health::details::ResolveCommonCensusFlagsFromCensusTrackingInfo((_BYTE *)this + 176);
  SystemTimeAsFileTime = 0LL;
  v4 = v3;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  v5 = OOBE::Health::details::HealthTrackingInfo::ToString(
         (OOBE::Health::details::OOBEScenarioEvents *)((char *)this + 4),
         (unsigned __int16 **)&SystemTimeAsFileTime);
  v6 = (void *)SystemTimeAsFileTime;
  v7 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1139LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v5);
    goto LABEL_44;
  }
  TickCount64 = GetTickCount64();
  SystemTimeAsFileTime = 0LL;
  v9 = TickCount64 / 0x3E8;
  v31 = TickCount64 / 0x3E8;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&SystemTimeAsFileTime,
    0LL);
  ImageIdentifier = OOBE::Health::details::OOBEScenarioEvents::GetImageIdentifier(
                      v10,
                      (unsigned __int16 **)&SystemTimeAsFileTime);
  v13 = (WCHAR *)SystemTimeAsFileTime;
  v7 = ImageIdentifier;
  if ( ImageIdentifier < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1144LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)ImageIdentifier);
    goto LABEL_42;
  }
  SystemTimeAsFileTime = (_FILETIME)v6;
  lpSubKey = v13;
  v32 = v4;
  v23 = v2;
  OOBEHealthTelemetry::OOBEHealthNonCriticalMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
    v12,
    (__int64 *)&v23,
    &v32,
    (__int64 *)&v31,
    (__int64 *)&lpSubKey,
    (__int64 *)&SystemTimeAsFileTime);
  if ( (byte_1400E4A05 & 1) != 0 )
  {
    McTemplateU0dxxxzz_EtwEventWriteTransfer((__int64)v15, v14, v16, v2, v4, v9, v13, v6);
  }
  if ( !*((_QWORD *)this + 24)
    || *((_BYTE *)this + 25)
    || *((_BYTE *)this + 4)
    || *((_BYTE *)this + 5)
    || *((_BYTE *)this + 6)
    || *((_BYTE *)this + 8)
    || *((_BYTE *)this + 10)
    || *((_BYTE *)this + 33)
    || *((_BYTE *)this + 12)
    || *((_BYTE *)this + 14)
    || *((_BYTE *)this + 15)
    || *((_BYTE *)this + 16)
    || *((_BYTE *)this + 22)
    || *((_BYTE *)this + 23)
    || *((_BYTE *)this + 17)
    || *((_BYTE *)this + 18)
    || *((_BYTE *)this + 19)
    || *((_BYTE *)this + 20)
    || *((_BYTE *)this + 30)
    || *((_BYTE *)this + 29)
    || *((_DWORD *)this + 41) )
  {
    *((_QWORD *)this + 24) = v24;
    v17 = v26;
    v18 = v25;
    *v25 = 1;
    if ( !*v17 )
    {
LABEL_40:
      SystemTimeAsFileTime = (_FILETIME)v6;
      lpSubKey = v13;
      v32 = v4;
      lpData = v2;
      OOBEHealthTelemetry::OOBEHealthMetric<unsigned char const &,unsigned __int64,unsigned __int64,unsigned __int64 &,unsigned short *,unsigned short *>(
        (__int64)v15,
        (__int64 *)&lpData,
        &v32,
        (__int64 *)&v31,
        (__int64 *)&lpSubKey,
        (__int64 *)&SystemTimeAsFileTime);
      goto LABEL_41;
    }
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpSubKey,
      0LL);
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           (unsigned __int16 **)&lpSubKey);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1071LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_38:
      v15 = (WCHAR *)lpSubKey;
      *v18 = 0;
      if ( v15 )
      {
        CoTaskMemFree(v15);
      }
      goto LABEL_40;
    }
    SystemTimeAsFileTime = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      (HKEY *)&SystemTimeAsFileTime,
      0LL);
    v20 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    if ( v20 )
    {
      v21 = 1074LL;
    }
    else
    {
      v20 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, lpData, 0xCu);
      if ( !v20 )
      {
        goto LABEL_36;
      }
      v21 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      v21,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v20);
LABEL_36:
    if ( SystemTimeAsFileTime )
    {
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    }
    goto LABEL_38;
  }
LABEL_41:
  v7 = 0;
LABEL_42:
  if ( v13 )
  {
    CoTaskMemFree(v13);
  }
LABEL_44:
  if ( v6 )
  {
    CoTaskMemFree(v6);
  }
  return v7;
}
