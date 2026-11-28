/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C
 * Callers:
 *     ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180082628 (-SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800984CC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800E2300 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_0815a98ad0d3118d7e80ce21ea30578d_::operator() @ 0x18013B4EC (_lambda_0815a98ad0d3118d7e80ce21ea30578d_--operator().c)
 *     _lambda_5b008041e68eb2cbbbebbe830c04cc29_::operator() @ 0x18013B724 (_lambda_5b008041e68eb2cbbbebbe830c04cc29_--operator().c)
 *     _lambda_1384de863d1a002daeff77734be27432_::operator() @ 0x180168248 (_lambda_1384de863d1a002daeff77734be27432_--operator().c)
 *     _lambda_123cf1c6d9830f8f7ca238d2614762ce_::operator() @ 0x1801B21E4 (_lambda_123cf1c6d9830f8f7ca238d2614762ce_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801B27CC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B294C (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3D54 (-RegisterForNetworkListManagerEvents@SystemStateManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x1801B40C0 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801B43B8 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801EACC0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z @ 0x1802035A0 (-ConnectivityChanged@PublicNLMSink@Diagnostics@Microsoft@@UEAAJW4NLM_CONNECTIVITY@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180003EF4 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18006E1B0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180097644 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x18014215C (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801766AC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180177CB0 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned int v2; // esi
  unsigned int v3; // r14d
  _TP_TIMER *v4; // rcx
  _BYTE *v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // ebx
  const struct Microsoft::Diagnostics::ConditionalTimer *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  Microsoft::Diagnostics::LifetimeManager *v12; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  _TP_TIMER *v14; // rcx
  const wchar_t **v15; // rax
  __int64 v16; // rdx
  DWORD v17; // r9d
  unsigned int v18; // ebx
  DWORD v19; // esi
  const wchar_t *v20; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+38h] [rbp-40h]
  const wchar_t *v22; // [rsp+40h] [rbp-38h] BYREF
  int v23; // [rsp+48h] [rbp-30h]
  _BYTE v24[16]; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v25[24]; // [rsp+60h] [rbp-18h] BYREF
  const wchar_t *v26; // [rsp+B0h] [rbp+38h] BYREF
  const wchar_t *v27; // [rsp+B8h] [rbp+40h] BYREF
  __int64 i; // [rsp+C0h] [rbp+48h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+C8h] [rbp+50h] BYREF

  v2 = -1;
  v3 = -1;
  if ( (!*((_BYTE *)this + 378) || *((_BYTE *)this + 377) || !*((_BYTE *)this + 368)) && !*((_BYTE *)this + 376) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v24, (char *)this + 8);
    v6 = **((_QWORD **)this + 11);
    for ( i = v6; ; v6 = i )
    {
      v7 = v2;
      if ( *(_BYTE *)(v6 + 25) )
        break;
      v8 = *(const struct Microsoft::Diagnostics::ConditionalTimer **)(v6 + 64);
      if ( *((_BYTE *)v8 + 68) )
      {
        LODWORD(v26) = 0;
        LODWORD(v27) = 0;
        Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
          this,
          v8,
          (unsigned int *)&v26,
          (unsigned int *)&v27);
        if ( !(_DWORD)v26 )
        {
          v3 = 0;
          v2 = 0;
          break;
        }
        v2 = (_DWORD)v26 + (_DWORD)v27;
        if ( (int)v26 + (int)v27 < (unsigned int)v26 )
          v2 = -1;
        if ( v2 >= v7 )
          v2 = v7;
        if ( (unsigned int)v26 < v3 )
          v3 = (unsigned int)v26;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&i);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v24);
    if ( v2 < v3 )
    {
      if ( (unsigned int)dword_1803FB270 > 2 )
      {
        v26 = (const wchar_t *)"RecalculateNextWakeup";
        v27 = (const wchar_t *)"latestAcceptableWakeTimeMillis >= earliestUsefulWakeTimeMillis";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v9,
          (unsigned __int8 *)&unk_18039A1E5,
          v10,
          v11,
          &v27,
          &v26);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v12);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
    }
    if ( v3 )
    {
      if ( v3 != -1 )
      {
        v18 = 32;
        v19 = v2 - v3;
        if ( v3 > 0x20 )
          v18 = v3;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        LOBYTE(v23) = 1;
        v26 = (const wchar_t *)(10000LL * v18 + *(_QWORD *)&SystemTimeAsFileTime);
        v22 = v26;
        v20 = v26;
        v21 = v23;
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v25, (char *)this + 192);
        v14 = (_TP_TIMER *)*((_QWORD *)this + 34);
        if ( !v14 )
          goto LABEL_36;
        v17 = v19;
        v15 = &v20;
        v16 = -(__int64)((_BYTE)v21 != 0);
        goto LABEL_35;
      }
      LOBYTE(v21) = 0;
    }
    else
    {
      v26 = 0LL;
      v20 = 0LL;
      LOBYTE(v21) = 1;
    }
    v22 = v20;
    v23 = v21;
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v25, (char *)this + 192);
    v14 = (_TP_TIMER *)*((_QWORD *)this + 34);
    if ( !v14 )
    {
LABEL_36:
      v5 = v25;
      goto LABEL_37;
    }
    v15 = &v22;
    v16 = -(__int64)((_BYTE)v23 != 0);
    v17 = 0;
LABEL_35:
    SetThreadpoolTimer(v14, (PFILETIME)((unsigned __int64)v15 & v16), 0, v17);
    goto LABEL_36;
  }
  LOBYTE(v23) = 0;
  v20 = v22;
  v21 = v23;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v24, (char *)this + 192);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v4 )
    SetThreadpoolTimer(v4, (PFILETIME)((unsigned __int64)&v20 & -(__int64)((_BYTE)v21 != 0)), 0, 0);
  v5 = v24;
LABEL_37:
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
}
