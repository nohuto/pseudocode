/*
 * XREFs of ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115854
 * Callers:
 *     ?OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z @ 0x1800BEC64 (-OnAfterTraceStarted@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@K@Z.c)
 *     ?OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011442C (-OnTraceExpiry@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801157AC (-OnHeartbeatFired@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23@@Z @ 0x18014B178 (-OnTraceStopped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@UTraceStateOptions@23.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x180252F28 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x180160528 (-CalculateTolerance@Time@Utils@Diagnostics@Microsoft@@SA_K_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::ConfigureExpirationTimer(
        Microsoft::Diagnostics::TraceManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  unsigned __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  unsigned int v6; // r14d
  int v7; // edi
  char v8; // r15
  unsigned __int8 *v9; // rbx
  __int64 v10; // r12
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::SystemStateManager *v20; // rax
  struct _Mtx_internal_imp_t *v21; // [rsp+30h] [rbp-68h]
  __m128i v22; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-48h]
  unsigned int v24; // [rsp+54h] [rbp-44h]
  unsigned int v25; // [rsp+58h] [rbp-40h]
  unsigned int v26; // [rsp+5Ch] [rbp-3Ch]
  unsigned int v27; // [rsp+60h] [rbp-38h]
  unsigned int v28; // [rsp+64h] [rbp-34h]
  int v29; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v31; // [rsp+A0h] [rbp+8h] BYREF

  v2 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  v21 = (Microsoft::Diagnostics::TraceManager *)((char *)this + 272);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  v6 = -1;
  v7 = 0;
  v8 = 0;
  v9 = (unsigned __int8 *)&unk_18035C0A8;
  while ( v9 != (unsigned __int8 *)&unk_18035C0AC )
  {
    try
    {
      v10 = *v9;
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + v10 + 2) + 56LL))(*((_QWORD *)this + v10 + 2));
      if ( v11 != -1LL )
      {
        v3 = v11 / 0x2710;
        v12 = *((_QWORD *)this + v10 + 2);
        v13 = *(_QWORD *)(v12 + 8) - *(_QWORD *)&GUID_NULL.Data1;
        if ( !v13 )
          v13 = *(_QWORD *)(v12 + 16) - *(_QWORD *)GUID_NULL.Data4;
        if ( v13 && (unsigned int)v3 < v6 )
        {
          v6 = v3;
          v8 = 1;
        }
      }
      ++v9;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x278,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracemanager.cpp",
        v5);
      v2 = v21;
      goto LABEL_15;
    }
  }
  v14 = v6 + 5000;
  if ( v8 )
  {
    v7 = Microsoft::Diagnostics::Utils::Time::CalculateTolerance(v14);
    v15 = v7 + v14;
  }
  else
  {
    v15 = v6;
  }
  if ( (unsigned int)dword_1803FB270 > 4 && (qword_1803FB280 & 0x40) != 0 && (qword_1803FB288 & 0x40) == qword_1803FB288 )
  {
    v31 = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (int)&dword_1803FB270,
      (int)&unk_1803A91D8,
      v4,
      (__int64)v5,
      (__int64)&v31);
  }
  v23 = v15;
  v24 = v15;
  v25 = v15;
  v26 = v15;
  v27 = v15;
  v28 = v15;
  v29 = v7;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v3,
                         v4,
                         v5);
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager);
  v20 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v17,
          v18,
          v19);
  v22 = *(__m128i *)&Microsoft::Diagnostics::TraceManager::k_traceExpirationTimerName;
  Microsoft::Diagnostics::SystemStateManager::SetTimer(v20, &v22, 1);
LABEL_15:
  _Mtx_unlock(v2);
}
