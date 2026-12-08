/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebx
  int v5; // ebp
  PSRWLOCK v6; // rdi
  __int64 v7; // rax
  bool v8; // sf
  RTL_SRWLOCK *v9; // rax
  char v10; // bl
  __int64 v11; // rcx
  _TP_TIMER *v12; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v14; // rdi
  _TP_TIMER *v15; // rsi
  DWORD LastError; // ebx
  __int64 v17; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME pftDueTime; // [rsp+28h] [rbp-10h] BYREF

  v4 = a2 & 0x7FFFFFFF;
  v5 = (int)this;
  if ( !(_DWORD)this && !a3 && !v4 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      &wil::details::g_featureStateManager,
      (int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v4 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((int)this, a2, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = qword_1400E42C0;
    if ( qword_1400E42C0 )
    {
      goto LABEL_23;
    }
    wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
    if ( !qword_1400E42C0 )
    {
      v7 = qword_1400E42B8;
      if ( qword_1400E42B8 )
      {
        goto LABEL_19;
      }
      v17 = 0LL;
      v8 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  qword_1400E42B0,
                  &v17) < 0;
      v7 = qword_1400E42B8;
      if ( !v8 )
      {
        if ( !qword_1400E42B8 )
        {
          v7 = v17;
        }
        qword_1400E42B8 = v7;
      }
      if ( v7 )
      {
LABEL_19:
        v6 = (PSRWLOCK)(v7 + 32);
      }
    }
    AcquireSRWLockExclusive(&stru_1400E42C8);
    v9 = qword_1400E42C0;
    if ( !qword_1400E42C0 )
    {
      v9 = v6;
    }
    qword_1400E42C0 = v9;
    ReleaseSRWLockExclusive(&stru_1400E42C8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
    v6 = qword_1400E42C0;
    if ( qword_1400E42C0 )
    {
LABEL_23:
      if ( v4 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(v6);
      }
      else
      {
        if ( v4 > 0xC7 && v4 - 256 > 0xFF )
        {
          return;
        }
        AcquireSRWLockExclusive(v6);
        v10 = wil::details_abi::UsageIndexes::RecordFeatureUsage(&v6[1], v5, v4, a3);
        ReleaseSRWLockExclusive(v6);
        if ( !v10 )
        {
          return;
        }
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v11)) )
      {
        AcquireSRWLockExclusive(&stru_1400E42C8);
        if ( !byte_1400E42E9 )
        {
          v12 = pti;
          if ( pti )
          {
            goto LABEL_37;
          }
          wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)_lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v14 = pti;
          v15 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v14);
            SetLastError(LastError);
          }
          pti = v15;
          wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
          v12 = pti;
          if ( pti )
          {
LABEL_37:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v12, &pftDueTime, 0, 0x124F8u);
            byte_1400E42E9 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_1400E42C8);
      }
    }
  }
}
