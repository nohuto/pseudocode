/*
 * XREFs of ?UpdateXblExtensionData@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAXXZ @ 0x180103BE0
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120978 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180185114 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z @ 0x1801B10F0 (-OnGamerAccountChanged@UserManager@Diagnostics@Microsoft@@AEAAJK@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18003E020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180103D50 (-IsWindowsVersionOrGreater@@YA_NGGG@Z.c)
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180103E2C (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18010405C (-GetSandbox@XblAuthConfig@@SAJPEAPEA_W@Z.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEA_W@Z @ 0x18011C928 (--$invoke@P6AXPEAX@ZAEAPEA_W@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEA_W@Z.c)
 *     ?GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z @ 0x18014D56C (-GetDeviceId@XblAuthConfig@@SAJPEAPEA_W@Z.c)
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
  wchar_t *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+20h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp+28h] BYREF
  wchar_t *v12; // [rsp+58h] [rbp+30h] BYREF
  void (__fastcall *pvData)(wilp *__hidden, void *); // [rsp+60h] [rbp+38h] BYREF
  char *v14; // [rsp+68h] [rbp+40h]

  v2 = (Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6680);
  v14 = (char *)this + 6680;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 6680));
  v6 = 0;
  if ( IsWindowsVersionOrGreater(v4, v3, v5) )
  {
    if ( (unsigned int)XblaIsConsole()
      || (pvData = 0LL, (int)XblAuthConfig::ReadLastActiveUserTime(&pvData) >= 0)
      && (GetSystemTimeAsFileTime(&SystemTimeAsFileTime),
          v12 = (wchar_t *)SystemTimeAsFileTime,
          (__int64)pvData > *(_QWORD *)&SystemTimeAsFileTime - 25920000000000LL) )
    {
      v6 = 1;
    }
  }
  *((_BYTE *)this + 6760) = v6;
  if ( v6 )
  {
    SystemTimeAsFileTime = 0LL;
    Sandbox = XblAuthConfig::GetSandbox((wchar_t **)&SystemTimeAsFileTime);
    if ( Sandbox >= 0 )
      std::wstring::assign((void **)this + 850, *(_WORD **)&SystemTimeAsFileTime);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28F,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)Sandbox);
    v12 = 0LL;
    DeviceId = XblAuthConfig::GetDeviceId(&v12);
    v9 = v12;
    if ( DeviceId >= 0 )
      std::wstring::assign((void **)this + 846, v12);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x298,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovsharedpartastate.cpp",
        (const char *)(unsigned int)DeviceId);
    if ( v9 )
    {
      v12 = v9;
      pvData = wilp::CloseHeapPointer;
      wistd::invoke<void (*)(void *),wchar_t * &>(&pvData, &v12);
    }
    if ( SystemTimeAsFileTime )
    {
      v12 = (wchar_t *)SystemTimeAsFileTime;
      pvData = wilp::CloseHeapPointer;
      wistd::invoke<void (*)(void *),wchar_t * &>(&pvData, &v12);
    }
  }
  _Mtx_unlock(v2);
}
