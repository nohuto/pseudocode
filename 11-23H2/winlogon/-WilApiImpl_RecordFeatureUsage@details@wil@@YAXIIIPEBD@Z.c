/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14001C890
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x14002E8A4 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140030660 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x14003225C (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z @ 0x140045FD4 (-RecordFeatureUsage@UsageIndexes@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x140046278 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x140077E80 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1400780B8 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x140078694 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x1400790E8 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  unsigned int v5; // ebp
  wil::details_abi::FeatureStateData *v6; // rdi
  __int64 v7; // rax
  bool v8; // sf
  RTL_SRWLOCK *v9; // rax
  char v10; // bl
  _TP_TIMER *v11; // rcx
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v13; // rdi
  _TP_TIMER *v14; // rsi
  DWORD LastError; // ebx
  __int64 v16; // [rsp+20h] [rbp-18h] BYREF
  _FILETIME pftDueTime; // [rsp+28h] [rbp-10h] BYREF

  v3 = a3;
  v4 = a2 & 0x7FFFFFFF;
  v5 = (unsigned int)this;
  if ( !(_DWORD)this && !a3 && !v4 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      &wil::details::g_featureStateManager,
      (unsigned int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v4 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(this, v4, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = (wil::details_abi::FeatureStateData *)qword_1400E42C0;
    if ( qword_1400E42C0 )
      goto LABEL_23;
    wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
    if ( !qword_1400E42C0 )
    {
      v7 = qword_1400E42B8;
      if ( qword_1400E42B8 )
        goto LABEL_19;
      v16 = 0LL;
      v8 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                  qword_1400E42B0,
                  &v16) < 0;
      v7 = qword_1400E42B8;
      if ( !v8 )
      {
        if ( !qword_1400E42B8 )
          v7 = v16;
        qword_1400E42B8 = v7;
      }
      if ( v7 )
LABEL_19:
        v6 = (wil::details_abi::FeatureStateData *)(v7 + 32);
    }
    AcquireSRWLockExclusive(&stru_1400E42C8);
    v9 = qword_1400E42C0;
    if ( !qword_1400E42C0 )
      v9 = (RTL_SRWLOCK *)v6;
    qword_1400E42C0 = v9;
    ReleaseSRWLockExclusive(&stru_1400E42C8);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
    v6 = (wil::details_abi::FeatureStateData *)qword_1400E42C0;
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
          return;
        AcquireSRWLockExclusive((PSRWLOCK)v6);
        v10 = wil::details_abi::UsageIndexes::RecordFeatureUsage((char *)v6 + 8, v5, v4, v3);
        ReleaseSRWLockExclusive((PSRWLOCK)v6);
        if ( !v10 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&stru_1400E42C8);
        if ( !byte_1400E42E9 )
        {
          v11 = pti;
          if ( pti )
            goto LABEL_37;
          wil::last_error_context::last_error_context((wil::last_error_context *)&pftDueTime);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v13 = pti;
          v14 = ThreadpoolTimer;
          if ( pti )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v13);
            SetLastError(LastError);
          }
          pti = v14;
          wil::last_error_context::~last_error_context((wil::last_error_context *)&pftDueTime);
          v11 = pti;
          if ( pti )
          {
LABEL_37:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v11, &pftDueTime, 0, 0x124F8u);
            byte_1400E42E9 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_1400E42C8);
      }
    }
  }
}
