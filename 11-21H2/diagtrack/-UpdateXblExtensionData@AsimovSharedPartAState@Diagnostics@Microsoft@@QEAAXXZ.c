/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011658C
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180191CF4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801AEF10 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x1801166D4 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x1801167B0 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x1801169E0 (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x180167C0C (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ?CloseHeapString@wilp@@YAXPEA_W@Z @ 0x180169880 (-CloseHeapString@wilp@@YAXPEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateXblExtensionData(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // cx
  unsigned __int16 v5; // r8
  bool v6; // al
  int Sandbox; // eax
  int DeviceId; // eax
  wchar_t *v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp+20h] BYREF
  wchar_t *v12; // [rsp+48h] [rbp+28h] BYREF
  __int64 pvData; // [rsp+50h] [rbp+30h] BYREF
  char *v14; // [rsp+58h] [rbp+38h]

  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6632);
  v14 = (char *)this + 6632;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6632));
  v6 = 0;
  if ( IsWindowsVersionOrGreater(v4, v3, v5) )
  {
    if ( (unsigned int)XblaIsConsole()
      || (pvData = 0LL, (int)XblAuthConfig::ReadLastActiveUserTime(&pvData) >= 0)
      && (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v12 = (wchar_t *)SystemTimeAsFileTime,
          pvData > *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
    {
      v6 = 1;
    }
  }
  *((_BYTE *)this + 6712) = v6;
  if ( v6 )
  {
    v12 = 0LL;
    Sandbox = XblAuthConfig::GetSandbox(&v12);
    if ( Sandbox >= 0 )
      std::wstring::assign((void **)this + 844, v12);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x277,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    SystemTimeAsFileTime = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId((wchar_t **)&SystemTimeAsFileTime);
    if ( DeviceId >= 0 )
      std::wstring::assign((void **)this + 840, *(_WORD **)&SystemTimeAsFileTime);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x280,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    if ( SystemTimeAsFileTime )
      wilp::CloseHeapString(*(wilp **)&SystemTimeAsFileTime, v9);
    if ( v12 )
      wilp::CloseHeapString((wilp *)v12, v9);
  }
  _Mtx_unlock(v2);
}
