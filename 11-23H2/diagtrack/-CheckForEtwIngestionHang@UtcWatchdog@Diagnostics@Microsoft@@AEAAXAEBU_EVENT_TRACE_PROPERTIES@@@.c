/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801D5D88
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180104600 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180021838 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x180051B20 (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x1800A7F58 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800C6400 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x1800E7C14 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KXZ @ 0x1800E7D28 (-load@-$_Atomic_storage@_K$07@std@@QEBA_KXZ.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x1800E883C (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800E9D5C (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKXZ @ 0x1800F0FC4 (-load@-$_Atomic_storage@K$03@std@@QEBAKXZ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x18011A698 (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x180167CFC (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x180167D4C (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801D4430 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     _lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator() @ 0x1801D5050 (_lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_--operator().c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801D8128 (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  int *AuthorizationInfo; // rax
  Microsoft::Diagnostics::LifetimeManager *v3; // rax
  __int16 *v4; // rax
  const char *v5; // r9
  bool v6; // [rsp+30h] [rbp-5F8h]
  unsigned __int64 v7; // [rsp+38h] [rbp-5F0h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-5E8h]
  __int16 v9; // [rsp+48h] [rbp-5E0h] BYREF
  void *v10; // [rsp+50h] [rbp-5D8h]
  unsigned __int64 v11; // [rsp+58h] [rbp-5D0h]
  unsigned __int64 v12; // [rsp+60h] [rbp-5C8h]
  ULONGLONG UbiTimeMillis; // [rsp+68h] [rbp-5C0h]
  __int64 v14; // [rsp+70h] [rbp-5B8h] BYREF
  __int64 v15; // [rsp+78h] [rbp-5B0h] BYREF
  int v16[4]; // [rsp+80h] [rbp-5A8h] BYREF
  unsigned __int64 v17; // [rsp+90h] [rbp-598h]
  ULONGLONG v18; // [rsp+98h] [rbp-590h]
  struct Microsoft::Diagnostics::LifetimeManager *v19; // [rsp+A0h] [rbp-588h]
  __int16 *v20; // [rsp+A8h] [rbp-580h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+B0h] [rbp-578h]
  ULONGLONG v22; // [rsp+B8h] [rbp-570h]
  wil::details::in1diag3 *v23; // [rsp+C0h] [rbp-568h]
  _BYTE v24[16]; // [rsp+C8h] [rbp-560h] BYREF
  _QWORD v25[8]; // [rsp+D8h] [rbp-550h] BYREF
  _BYTE v26[40]; // [rsp+118h] [rbp-510h] BYREF
  _CONTEXT ContextRecord; // [rsp+140h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v11 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 280);
  if ( v11 )
    v12 = Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v11);
  else
    v12 = 0LL;
  v17 = v12;
  if ( v12 > (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 47) )
  {
    v25[4] = GetTickCount64();
    v8 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 240);
    v7 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 248);
    v25[5] = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 256);
    v18 = UbiTimeMillis - v7;
    if ( UbiTimeMillis - v7 >= 0x2BF20 )
    {
      v19 = Microsoft::Diagnostics::Global::LifetimeManager();
      AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v19, v16, 0);
      if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry((Microsoft::Diagnostics::AuthorizationInfo *)AuthorizationInfo)
        && v8 < v7 )
      {
        v14 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 272);
        v15 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 264);
        v25[0] = &v14;
        v25[1] = &v7;
        v25[2] = &v15;
        v25[3] = this;
        v10 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()((__int64)v25);
        v3 = Microsoft::Diagnostics::Global::LifetimeManager();
        BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v3);
        v20 = &v9;
        v4 = Microsoft::Diagnostics::BBTrace::BBTrace(&v9, 10);
        Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v4, 1, 0LL, 0LL);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v26,
          v10);
        Sleep(0x2BF20u);
        v8 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 240);
        if ( v8 < v7 )
        {
          v22 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
          v25[6] = GetTickCount64();
          v25[7] = v22 - v8;
          v14 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 272);
          v15 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 264);
          v10 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()((__int64)v25);
          v16[1] = a2->EventsLost - *((_DWORD *)this + 96);
          v16[2] = a2->RealTimeBuffersLost - *((_DWORD *)this + 99);
          std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v24, (__int64)this + 416);
          v6 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v24) == 0;
          v23 = retaddr;
          if ( v6 )
            wil::details::in1diag3::_FailFast_Unexpected(
              v23,
              (void *)0x333,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
              v5);
          RtlCaptureContext(&ContextRecord);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
            this,
            v10,
            &ContextRecord,
            (struct Microsoft::Diagnostics::ThreadProgressMonitor *)v26);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v24);
        }
      }
    }
  }
}
