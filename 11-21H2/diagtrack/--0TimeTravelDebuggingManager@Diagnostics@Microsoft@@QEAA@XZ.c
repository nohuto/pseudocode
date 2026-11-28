/*
 * XREFs of ??0TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802587CC
 * Callers:
 *     ??0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802275EC (--0EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F3A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=5
char *__fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager(char *pv)
{
  __int64 *v2; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  LPWSTR *v5; // rax
  LPWSTR *v6; // rcx
  __int64 v7; // rax
  int Directory; // eax
  PTP_TIMER v9; // rax
  const char *v10; // r9
  __m128i v12; // [rsp+20h] [rbp-60h] BYREF
  _FILETIME pftDueTime; // [rsp+30h] [rbp-50h] BYREF
  char *v14; // [rsp+38h] [rbp-48h]
  __int128 v15; // [rsp+40h] [rbp-40h] BYREF
  LPWSTR v16[3]; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v14 = pv;
  *(_QWORD *)pv = 0LL;
  v2 = (__int64 *)(pv + 8);
  *((_QWORD *)pv + 1) = 0LL;
  pv[16] = 0;
  *(GUID *)(pv + 24) = GUID_NULL;
  *((_DWORD *)pv + 10) = 0;
  *((_QWORD *)pv + 8) = 0LL;
  *((_QWORD *)pv + 9) = 7LL;
  *((_WORD *)pv + 24) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(pv + 80));
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::ActionTimerExpired(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x10,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v4);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (__int64 *)pv,
    (__int64)ThreadpoolTimer);
  std::wstring::wstring(v16, (__m128i *)&off_180342D40);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v16, 1, 0LL);
  v5 = v16;
  if ( v17 >= 8 )
    v5 = (LPWSTR *)v16[0];
  v12.m128i_i64[0] = (__int64)v5;
  v12.m128i_i64[1] = (__int64)v16[2];
  Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v12);
  v6 = v16;
  if ( v17 >= 8 )
    v6 = (LPWSTR *)v16[0];
  v12.m128i_i64[0] = (__int64)v6;
  v7 = -1LL;
  do
    ++v7;
  while ( *((_WORD *)v6 + v7) );
  v12.m128i_i64[1] = v7;
  v15 = 0LL;
  Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v12, 0, (__int64)&v15);
  if ( Directory < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      (const char *)(unsigned int)Directory);
  pftDueTime = (_FILETIME)-72000000000LL;
  v9 = CreateThreadpoolTimer(
         (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::TimeTravelDebuggingManager,&private: void Microsoft::Diagnostics::TimeTravelDebuggingManager::DeleteRecordingOutputFolders(void)>,
         pv,
         0LL);
  if ( !v9 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\timetraveldebuggingmanager.cpp",
      v10);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    v2,
    (__int64)v9);
  SetThreadpoolTimer((PTP_TIMER)*v2, &pftDueTime, 0x6DDD00u, 0x3E8u);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  return pv;
}
