/*
 * XREFs of ?OnServiceStartup@DTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18022AA90
 * Callers:
 *     ??0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019E020 (--0DTraceManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180021118 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x180042BC0 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801891A0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 *     ?RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVIProcessNotificationReceiver@23@@Z @ 0x1802116D8 (-RegisterForProcessNotifications@AppIdMetadata@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802173F8 (-GetSystemPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?CheckIsEnabled@DTraceManager@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18022958C (-CheckIsEnabled@DTraceManager@Diagnostics@Microsoft@@CA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::DTraceManager::OnServiceStartup(Microsoft::Diagnostics::DTraceManager *this)
{
  _QWORD *SystemPath; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rax
  char v5; // al
  HANDLE JobObjectW; // rax
  const char *v7; // r9
  void *v8; // rbx
  const char *v9; // r9
  void *UtcTemporaryPath; // rax
  _QWORD *v11; // rax
  char *v12; // rbx
  __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // rax
  int Directory; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  __m128i v21; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v22[8]; // [rsp+38h] [rbp-D0h] BYREF
  __m128i Src_8[2]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v24[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE JobObjectInformation[16]; // [rsp+88h] [rbp-80h] BYREF
  int v26; // [rsp+98h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v22,
    (Microsoft::Diagnostics::DTraceManager *)((char *)this + 8));
  SystemPath = Microsoft::Diagnostics::Utils::FileSystem::GetSystemPath(Src_8);
  v3 = (_QWORD *)((char *)this + 96);
  std::wstring::operator=((__int64)this + 96, (__int64)SystemPath);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src_8);
  v21.m128i_i64[0] = (__int64)L"dtrace.exe";
  v21.m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::Utils::String::AppendPath((_QWORD *)this + 12, (__int64)&v21);
  if ( *((_QWORD *)this + 15) >= 8uLL )
    v3 = (_QWORD *)*v3;
  v21.m128i_i64[0] = (__int64)v3;
  v4 = -1LL;
  do
    ++v4;
  while ( *((_WORD *)v3 + v4) );
  v21.m128i_i64[1] = v4;
  v5 = Microsoft::Diagnostics::DTraceManager::CheckIsEnabled(&v21);
  *((_BYTE *)this + 88) = v5;
  if ( v5 )
  {
    JobObjectW = CreateJobObjectW(0LL, 0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 20,
      (__int64)JobObjectW);
    v8 = (void *)*((_QWORD *)this + 20);
    if ( (((unsigned __int64)v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v7);
    memset_0(JobObjectInformation, 0, 0x90uLL);
    v26 = 0x2000;
    if ( !SetInformationJobObject(v8, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x28,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        v9);
    UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath(v24);
    v21 = *(__m128i *)&Microsoft::Diagnostics::DTraceManager::k_dtraceTempFolderName;
    v11 = Microsoft::Diagnostics::operator+(Src_8, (__int64)UtcTemporaryPath, &v21);
    v12 = (char *)this + 128;
    std::wstring::operator=((__int64)this + 128, (__int64)v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src_8);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((LPWSTR *)this + 16, 1, 0LL);
    v13 = *((_QWORD *)this + 18);
    v14 = (char *)this + 128;
    if ( *((_QWORD *)this + 19) >= 8uLL )
      v14 = *(char **)v12;
    v21.m128i_i64[0] = (__int64)v14;
    v21.m128i_i64[1] = v13;
    Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(&v21);
    v15 = *((_QWORD *)this + 18);
    if ( *((_QWORD *)this + 19) >= 8uLL )
      v12 = *(char **)v12;
    v21.m128i_i64[0] = (__int64)v12;
    v21.m128i_i64[1] = v15;
    Src_8[0] = 0LL;
    Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory((__int64)&v21, 0, (__int64)Src_8);
    if ( Directory < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\dtracemanager.cpp",
        (const char *)(unsigned int)Directory,
        v21.m128i_i32[0]);
    MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v17,
                       v18,
                       v19);
    Src_8[0] = *(__m128i *)&Microsoft::Diagnostics::DTraceManager::k_processNotificationReceiverName;
    Microsoft::Diagnostics::AppIdMetadata::RegisterForProcessNotifications(
      *((_QWORD *)MetadataEngine + 8),
      Src_8,
      (__int64)this);
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v22);
}
