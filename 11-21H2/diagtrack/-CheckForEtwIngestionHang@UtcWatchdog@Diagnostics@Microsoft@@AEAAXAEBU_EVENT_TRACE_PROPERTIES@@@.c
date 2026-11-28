/*
 * XREFs of ?CheckForEtwIngestionHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180149C3C
 * Callers:
 *     ?OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148FD0 (-OnTimerExpire@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vtimed_mutex@std@@@std@@@Z @ 0x18004603C (-AcquireTimeoutsMutex@UtcWatchdog@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vtimed_mutex@st.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z @ 0x180093578 (-LogEvent@BlackBox@Diagnostics@Microsoft@@QEAAXVBBTrace@23@G_K1@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800E32A0 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180109920 (-QueryUbiTimeMillis@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z @ 0x180132C80 (--$SafeUnsignedSubtract@_K@Math@Utils@Diagnostics@Microsoft@@SA_K_K0@Z.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z @ 0x1801336E0 (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@Udefer_lock_t@1@@Z.c)
 *     ?load@?$_Atomic_storage@_K$07@std@@QEBA_KXZ @ 0x180135474 (-load@-$_Atomic_storage@_K$07@std@@QEBA_KXZ.c)
 *     ?CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180135FBC (-CanCollectAnyTelemetry@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKXZ @ 0x1801383D0 (-load@-$_Atomic_storage@K$03@std@@QEBAKXZ.c)
 *     ?LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ @ 0x180164B4C (-LifetimeManager@Global@Diagnostics@Microsoft@@SAAEAV023@XZ.c)
 *     ??0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z @ 0x180178B48 (--0BBTrace@Diagnostics@Microsoft@@QEAA@W4_enumerated@012@@Z.c)
 *     ?GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ @ 0x180178BDC (-GetBlackBox@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVBlackBox@23@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z @ 0x1801C9F08 (--0ThreadProgressMonitor@Diagnostics@Microsoft@@QEAA@PEAX@Z.c)
 *     _lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator() @ 0x1801CA9C8 (_lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_--operator().c)
 *     ?ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMonitor@23@@Z @ 0x1801CCDBC (-ReportHangHelper@UtcWatchdog@Diagnostics@Microsoft@@AEAAXPEAXAEBU_CONTEXT@@AEAVThreadProgressMo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::UtcWatchdog::CheckForEtwIngestionHang(
        Microsoft::Diagnostics::UtcWatchdog *this,
        const struct _EVENT_TRACE_PROPERTIES *a2)
{
  int *AuthorizationInfo; // rax
  Microsoft::Diagnostics::LifetimeManager *v3; // rax
  __int64 v4; // rdx
  __int16 *v5; // rax
  const char *v6; // r9
  bool v7; // [rsp+30h] [rbp-5F8h]
  unsigned __int64 v8; // [rsp+38h] [rbp-5F0h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-5E8h]
  _BYTE v10[8]; // [rsp+48h] [rbp-5E0h] BYREF
  void *v11; // [rsp+50h] [rbp-5D8h]
  unsigned __int64 v12; // [rsp+58h] [rbp-5D0h]
  unsigned __int64 v13; // [rsp+60h] [rbp-5C8h]
  ULONGLONG UbiTimeMillis; // [rsp+68h] [rbp-5C0h]
  __int64 v15; // [rsp+70h] [rbp-5B8h] BYREF
  __int64 v16; // [rsp+78h] [rbp-5B0h] BYREF
  int v17[4]; // [rsp+80h] [rbp-5A8h] BYREF
  unsigned __int64 v18; // [rsp+90h] [rbp-598h]
  ULONGLONG v19; // [rsp+98h] [rbp-590h]
  struct Microsoft::Diagnostics::LifetimeManager *v20; // [rsp+A0h] [rbp-588h]
  _BYTE *v21; // [rsp+A8h] [rbp-580h]
  struct Microsoft::Diagnostics::BlackBox *BlackBox; // [rsp+B0h] [rbp-578h]
  ULONGLONG v23; // [rsp+B8h] [rbp-570h]
  wil::details::in1diag3 *v24; // [rsp+C0h] [rbp-568h]
  _BYTE v25[16]; // [rsp+C8h] [rbp-560h] BYREF
  _QWORD v26[8]; // [rsp+D8h] [rbp-550h] BYREF
  _BYTE v27[40]; // [rsp+118h] [rbp-510h] BYREF
  _CONTEXT ContextRecord; // [rsp+140h] [rbp-4E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+628h] [rbp+0h]

  UbiTimeMillis = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
  v12 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 280);
  if ( v12 )
    v13 = Microsoft::Diagnostics::Utils::Math::SafeUnsignedSubtract<unsigned __int64>(UbiTimeMillis, v12);
  else
    v13 = 0LL;
  v18 = v13;
  if ( v13 > (unsigned int)std::_Atomic_storage<unsigned long,4>::load((unsigned int *)this + 47) )
  {
    v26[4] = GetTickCount64();
    v9 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 240);
    v8 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 248);
    v26[5] = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 256);
    v19 = UbiTimeMillis - v8;
    if ( UbiTimeMillis - v8 >= 0x2BF20 )
    {
      v20 = Microsoft::Diagnostics::Global::LifetimeManager();
      AuthorizationInfo = Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)v20, v17, 0);
      if ( Microsoft::Diagnostics::AuthorizationInfo::CanCollectAnyTelemetry((Microsoft::Diagnostics::AuthorizationInfo *)AuthorizationInfo)
        && v9 < v8 )
      {
        v15 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 272);
        v16 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 264);
        v26[0] = &v15;
        v26[1] = &v8;
        v26[2] = &v16;
        v26[3] = this;
        v11 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()(v26);
        v3 = Microsoft::Diagnostics::Global::LifetimeManager();
        BlackBox = Microsoft::Diagnostics::LifetimeManager::GetBlackBox(v3);
        v21 = v10;
        LOWORD(v4) = 10;
        v5 = (__int16 *)Microsoft::Diagnostics::BBTrace::BBTrace(v10, v4);
        Microsoft::Diagnostics::BlackBox::LogEvent((__int64)BlackBox, *v5, 1, 0LL, 0LL);
        Microsoft::Diagnostics::ThreadProgressMonitor::ThreadProgressMonitor(
          (Microsoft::Diagnostics::ThreadProgressMonitor *)v27,
          v11);
        Sleep(0x2BF20u);
        v9 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 240);
        if ( v9 < v8 )
        {
          v23 = Microsoft::Diagnostics::Utils::Time::QueryUbiTimeMillis();
          v26[6] = GetTickCount64();
          v26[7] = v23 - v9;
          v15 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 272);
          v16 = std::_Atomic_storage<unsigned __int64,8>::load((__int64)this + 264);
          v11 = (void *)lambda_6fcbf9ffbe472dbed9bc29a815edf5ef_::operator()(v26);
          v17[1] = a2->EventsLost - *((_DWORD *)this + 96);
          v17[2] = a2->RealTimeBuffersLost - *((_DWORD *)this + 99);
          std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)v25, (__int64)this + 416);
          v7 = Microsoft::Diagnostics::UtcWatchdog::AcquireTimeoutsMutex((__int64)this, (__int64)v25) == 0;
          v24 = retaddr;
          if ( v7 )
            wil::details::in1diag3::_FailFast_Unexpected(
              v24,
              (void *)0x333,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
              v6);
          RtlCaptureContext(&ContextRecord);
          Microsoft::Diagnostics::UtcWatchdog::ReportHangHelper(
            this,
            v11,
            &ContextRecord,
            (struct Microsoft::Diagnostics::ThreadProgressMonitor *)v27);
          std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)v25);
        }
      }
    }
  }
}
