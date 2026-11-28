/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140017CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140007C80 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x140017980 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140017B04 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x140030CE4 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x14003AE94 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1400607C4 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x140061170 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x140061614 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x14006251C (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  _BOOL8 v4; // r8
  unsigned int v5; // esi
  unsigned int v6; // edi
  PSRWLOCK v7; // rbx
  int v8; // eax
  char Ptr; // di
  _TP_TIMER *v10; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v12; // rsi
  _FILETIME v13; // rax
  bool v14; // sf
  RTL_SRWLOCK *v15; // rbx
  RTL_SRWLOCK *v16; // rax
  DWORD LastError; // ebx
  _FILETIME pftDueTime; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 < 0;
  v5 = (unsigned int)this;
  v6 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v6 )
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
  if ( !a3 && v6 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v6, v4);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v7 = qword_1400CBCE8;
    if ( qword_1400CBCE8 )
      goto LABEL_6;
    v13 = (_FILETIME)qword_1400CBCE0;
    if ( !qword_1400CBCE0 )
    {
      pftDueTime = 0LL;
      v14 = (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
                   qword_1400CBCD8,
                   &pftDueTime,
                   v4) < 0;
      v13 = (_FILETIME)qword_1400CBCE0;
      if ( !v14 )
      {
        if ( !qword_1400CBCE0 )
          v13 = pftDueTime;
        qword_1400CBCE0 = (__int64)v13;
      }
    }
    v15 = (RTL_SRWLOCK *)(*(_QWORD *)&v13 + 32LL);
    if ( !*(_QWORD *)&v13 )
      v15 = 0LL;
    AcquireSRWLockExclusive(&stru_1400CBCF0);
    v16 = qword_1400CBCE8;
    pftDueTime = (_FILETIME)&stru_1400CBCF0;
    if ( !qword_1400CBCE8 )
      v16 = v15;
    qword_1400CBCE8 = v16;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&pftDueTime);
    v7 = qword_1400CBCE8;
    if ( qword_1400CBCE8 )
    {
LABEL_6:
      if ( v6 == 254 )
      {
        wil::details_abi::FeatureStateData::RecordUsage(v7);
      }
      else
      {
        if ( v6 > 0xC7 && v6 - 256 > 0xFF )
          return;
        if ( (AcquireSRWLockExclusive(v7), v6 <= 7) && (v8 = 204, _bittest(&v8, v6)) || v6 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
            (wil::details_abi::RawUsageIndex *)&v7[1],
            v6,
            v5);
          Ptr = (char)v7[8].Ptr;
        }
        else
        {
          Ptr = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage)(
                  &v7[9],
                  v6,
                  v5,
                  a3,
                  pftDueTime);
        }
        ReleaseSRWLockExclusive(v7);
        if ( !Ptr )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
      {
        AcquireSRWLockExclusive(&stru_1400CBCF0);
        if ( !byte_1400CBD11 )
        {
          v10 = qword_1400CBD00;
          if ( qword_1400CBD00 )
            goto LABEL_30;
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          v12 = qword_1400CBD00;
          v10 = ThreadpoolTimer;
          if ( qword_1400CBD00 )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v12);
            SetLastError(LastError);
          }
          qword_1400CBD00 = v10;
          if ( v10 )
          {
LABEL_30:
            pftDueTime = (_FILETIME)-3000000000LL;
            SetThreadpoolTimer(v10, &pftDueTime, 0, 0x124F8u);
            byte_1400CBD11 = 1;
          }
        }
        ReleaseSRWLockExclusive(&stru_1400CBCF0);
      }
    }
  }
}
