/*
 * XREFs of ?Reset@ThreadMonitor@UtcWatchdog@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180052714
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180052958 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180120CB8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180021838 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x18003D314 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180051B20 (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z @ 0x1800531E4 (-ResetThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@CAXAEAUThreadTimeoutSpec@123@K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor::Reset(
        Microsoft::Diagnostics::UtcWatchdog::ThreadMonitor *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  struct Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rax
  const char *v10; // r9
  char *v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a2;
  if ( *((_BYTE *)this + 8) )
  {
    v12 = 0;
    v11 = (char *)Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    a2,
                    a3,
                    a4)
        + 416;
    UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v6,
                    v7,
                    v8);
    if ( !Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)UtcWatchdog, (__int64)&v11) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x41,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcWatchdog.h",
        v10);
    Microsoft::Diagnostics::UtcWatchdog::ResetThreadTimeoutSpec(
      (struct Microsoft::Diagnostics::UtcWatchdog::ThreadTimeoutSpec *)(*(_QWORD *)this + 16LL),
      v4);
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v11);
  }
}
