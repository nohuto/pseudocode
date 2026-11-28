/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180085480
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001FD90 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068480 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006A49C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800807D8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180081874 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x180082940 (-RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z.c)
 *     ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z @ 0x180082B58 (-QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180083C14 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180084468 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180084C8C (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x180085388 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x180085B00 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1801EE5B4 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x1801F10B8 (-wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  int v4; // esi
  unsigned int v5; // edi
  __int64 v6; // rbx
  int v7; // eax
  char v8; // di
  DirectUI *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const struct wil::details_abi::RawUsageIndex *v12; // r9
  void *v13; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  RTL_SRWLOCK *v15; // rcx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // rax
  RTL_SRWLOCK *v19[2]; // [rsp+20h] [rbp-108h] BYREF
  _BYTE v20[48]; // [rsp+30h] [rbp-F8h] BYREF
  DirectUI *v21; // [rsp+60h] [rbp-C8h]
  DirectUI *v22; // [rsp+A0h] [rbp-88h]
  DirectUI *v23; // [rsp+E0h] [rbp-48h]

  v4 = (int)this;
  v5 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v5 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
      (char *)&wil::details::g_featureStateManager,
      (int)this,
      a2,
      a3);
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((unsigned int)this, v5, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager )
  {
    v6 = *((_QWORD *)&xmmword_1807578F8 + 1);
    if ( *((_QWORD *)&xmmword_1807578F8 + 1) )
      goto LABEL_6;
    v15 = (RTL_SRWLOCK *)xmmword_1807578F8;
    if ( !(_QWORD)xmmword_1807578F8 )
    {
      v19[0] = 0LL;
      v16 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(qword_1807578F0, v19);
      v15 = (RTL_SRWLOCK *)xmmword_1807578F8;
      if ( v16 >= 0 )
      {
        if ( !(_QWORD)xmmword_1807578F8 )
          v15 = v19[0];
        *(_QWORD *)&xmmword_1807578F8 = v15;
      }
    }
    v17 = (unsigned __int64)&v15[4] & ((unsigned __int128)-(__int128)(unsigned __int64)v15 >> 64);
    wil::AcquireSRWLockExclusive(v19, &stru_180757908);
    v18 = *((_QWORD *)&xmmword_1807578F8 + 1);
    if ( !*((_QWORD *)&xmmword_1807578F8 + 1) )
      v18 = v17;
    *((_QWORD *)&xmmword_1807578F8 + 1) = v18;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v19);
    v6 = *((_QWORD *)&xmmword_1807578F8 + 1);
    if ( *((_QWORD *)&xmmword_1807578F8 + 1) )
    {
LABEL_6:
      if ( v5 == 254 )
      {
        wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v20);
        AcquireSRWLockExclusive((PSRWLOCK)v6);
        wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
          (wil::details_abi::FeatureStateData *)v6,
          (struct wil::details_abi::UsageIndexes *)v20);
        ReleaseSRWLockExclusive((PSRWLOCK)v6);
        wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v20, v10, v11, v12);
        if ( v23 )
          DirectUI::HFree(v23, v13);
        if ( v22 )
          DirectUI::HFree(v22, v13);
        v9 = v21;
        if ( v21 )
          DirectUI::HFree(v21, v13);
      }
      else
      {
        if ( v5 > 0xC7 && v5 - 256 > 0xFF )
          return;
        if ( (AcquireSRWLockExclusive((PSRWLOCK)v6), v5 <= 7) && (v7 = 204, _bittest(&v7, v5)) || v5 - 256 <= 0x7F )
        {
          wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage((wil::details_abi::RawUsageIndex *)(v6 + 8));
          v8 = *(_BYTE *)(v6 + 64);
        }
        else
        {
          v8 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                 (DirectUI **)(v6 + 72),
                 v5,
                 v4,
                 a3);
        }
        ReleaseSRWLockExclusive((PSRWLOCK)v6);
        if ( !v8 )
          return;
      }
      if ( !wil::details::g_processShutdownInProgress
        && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v9)) )
      {
        AcquireSRWLockExclusive(&stru_180757908);
        if ( !byte_180757929 )
        {
          if ( !(_QWORD)xmmword_180757918 )
          {
            ThreadpoolTimer = CreateThreadpoolTimer(
                                _lambda_d51448ba32f8ef42e59400edd4566183_::_lambda_invoker_cdecl_,
                                &wil::details::g_featureStateManager,
                                0LL);
            wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
              (_TP_TIMER **)&xmmword_180757918,
              ThreadpoolTimer);
          }
          wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&xmmword_180757918, &byte_180757929, 300000LL);
        }
        ReleaseSRWLockExclusive(&stru_180757908);
      }
    }
  }
}
