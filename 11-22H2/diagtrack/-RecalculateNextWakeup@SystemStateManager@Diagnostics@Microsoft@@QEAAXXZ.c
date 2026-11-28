/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC88
 * Callers:
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001CB7C (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18004597C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004A75C (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004AA08 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017B040 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_253c0e2299e3e10acd1385eb3b1ec120_::operator() @ 0x1801B4758 (_lambda_253c0e2299e3e10acd1385eb3b1ec120_--operator().c)
 *     _lambda_3745667eac3fb65c8d5bf2735a3347c3_::operator() @ 0x1801B4824 (_lambda_3745667eac3fb65c8d5bf2735a3347c3_--operator().c)
 *     _lambda_a7212a2a99a0a35b05e86e9781244d89_::operator() @ 0x1801B4DFC (_lambda_a7212a2a99a0a35b05e86e9781244d89_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801B534C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B54CC (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1801B6774 (-OnAcPowerStateChanged@SystemStateManager@Diagnostics@Microsoft@@AEAAXAEBU_SEB_EVENT_HEADER@@@Z.c)
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B6DAC (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B7110 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B7468 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801F8040 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z @ 0x18020D720 (-ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18001CF00 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18001D088 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned int v2; // esi
  unsigned int v3; // r14d
  struct _Mtx_internal_imp_t *v4; // rbx
  _TP_TIMER *v5; // rcx
  bool v6; // cf
  const wchar_t **v7; // rax
  __int64 *v8; // rax
  unsigned int v9; // r15d
  const struct Microsoft::Diagnostics::ConditionalTimer *v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  Microsoft::Diagnostics::LifetimeManager *v14; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _TP_TIMER *v16; // rcx
  const wchar_t **v17; // rax
  __int64 v18; // rdx
  DWORD v19; // r9d
  unsigned int v20; // ebx
  DWORD v21; // esi
  const wchar_t *v22; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+38h] [rbp-28h]
  const wchar_t *v24; // [rsp+40h] [rbp-20h] BYREF
  int v25; // [rsp+48h] [rbp-18h]
  _BYTE v26[16]; // [rsp+50h] [rbp-10h] BYREF
  const wchar_t *v27; // [rsp+A0h] [rbp+40h] BYREF
  const wchar_t *v28; // [rsp+A8h] [rbp+48h] BYREF
  __int64 *i; // [rsp+B0h] [rbp+50h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+B8h] [rbp+58h] BYREF

  v2 = -1;
  v3 = -1;
  if ( *((_BYTE *)this + 378) && !*((_BYTE *)this + 377) && *((_BYTE *)this + 368) || *((_BYTE *)this + 376) )
  {
    v4 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 192);
    LOBYTE(v25) = 0;
    v22 = v24;
    v23 = v25;
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 192));
    v5 = (_TP_TIMER *)*((_QWORD *)this + 34);
    if ( !v5 )
    {
LABEL_8:
      _Mtx_unlock(v4);
      return;
    }
    v6 = (_BYTE)v23 != 0;
    v7 = &v22;
LABEL_7:
    SetThreadpoolTimer(v5, (PFILETIME)((unsigned __int64)v7 & -(__int64)v6), 0, 0);
    goto LABEL_8;
  }
  std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v8 = (__int64 *)**((_QWORD **)this + 11);
  for ( i = v8; ; v8 = i )
  {
    v9 = v2;
    if ( *((_BYTE *)v8 + 25) )
      break;
    v10 = (const struct Microsoft::Diagnostics::ConditionalTimer *)v8[8];
    if ( *((_BYTE *)v10 + 68) )
    {
      LODWORD(v27) = 0;
      LODWORD(v28) = 0;
      Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        this,
        v10,
        (unsigned int *)&v27,
        (unsigned int *)&v28);
      if ( !(_DWORD)v27 )
      {
        v3 = 0;
        v2 = 0;
        break;
      }
      v2 = (_DWORD)v27 + (_DWORD)v28;
      if ( (int)v27 + (int)v28 < (unsigned int)v27 )
        v2 = -1;
      if ( v2 >= v9 )
        v2 = v9;
      if ( (unsigned int)v27 < v3 )
        v3 = (unsigned int)v27;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
  }
  _Mtx_unlock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  if ( v2 < v3 )
  {
    if ( (unsigned int)dword_18044F228 > 2 )
    {
      v27 = (const wchar_t *)"RecalculateNextWakeup";
      v28 = (const wchar_t *)"latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        (int)&unk_1803E353E,
        v12,
        v13,
        &v28,
        &v27);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v14);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( !v3 )
  {
    v27 = 0LL;
    v4 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 192);
    v22 = 0LL;
    LOBYTE(v23) = 1;
    v24 = 0LL;
    v25 = v23;
    std::_Mutex_base::lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 192));
    v5 = (_TP_TIMER *)*((_QWORD *)this + 34);
    if ( !v5 )
      goto LABEL_8;
    v6 = (_BYTE)v25 != 0;
    v7 = &v24;
    goto LABEL_7;
  }
  if ( v3 != -1 )
  {
    v20 = 32;
    v21 = v2 - v3;
    if ( v3 > 0x20 )
      v20 = v3;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    LOBYTE(v25) = 1;
    v27 = (const wchar_t *)(10000LL * v20 + *(_QWORD *)&SystemTimeAsFileTime);
    v24 = v27;
    v22 = v27;
    v23 = v25;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v26, (char *)this + 192);
    v16 = (_TP_TIMER *)*((_QWORD *)this + 34);
    if ( !v16 )
      goto LABEL_37;
    v19 = v21;
    v17 = &v22;
    v18 = -(__int64)((_BYTE)v23 != 0);
    goto LABEL_36;
  }
  LOBYTE(v23) = 0;
  v24 = v22;
  v25 = v23;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v26, (char *)this + 192);
  v16 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v16 )
  {
    v17 = &v24;
    v18 = -(__int64)((_BYTE)v25 != 0);
    v19 = 0;
LABEL_36:
    SetThreadpoolTimer(v16, (PFILETIME)((unsigned __int64)v17 & v18), 0, v19);
  }
LABEL_37:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v26);
}
