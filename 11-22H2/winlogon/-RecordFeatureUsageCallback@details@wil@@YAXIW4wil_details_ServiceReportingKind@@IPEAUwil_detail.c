/*
 * XREFs of ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x14002FC70
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x140005470 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@details@wil@@QEAA_NXZ @ 0x14002E994 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BackupRestoreCoordinatorWait@@@de.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAA_NXZ @ 0x14002F980 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@det.c)
 * Callees:
 *     ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140033750 (-reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x140037CD8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x140037D20 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140039520 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x140076DA0 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x140076FD8 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::RecordFeatureUsageCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        _DWORD *a5)
{
  unsigned int v6; // edi
  _DWORD *v7; // rbx
  void *v8; // r10
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rdx
  rsize_t v11; // rdx
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v13; // r8d
  const char *Source[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = a1;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!(_DWORD)a2 || (unsigned int)(a2 - 100) <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(a1, a2, 1LL);
  v7 = a5;
  if ( *a5
    && wil::details::g_enabledStateManager
    && !wil::details::g_processShutdownInProgress
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress()) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    v8 = (void *)*(&xmmword_1400E2708 + 1);
    v9 = xmmword_1400E2718;
    LODWORD(Source[0]) = v6;
    Source[1] = a4;
    if ( (unsigned __int64)(*(&xmmword_1400E2708 + 1) - xmmword_1400E2708 + 16LL) >= (_QWORD)xmmword_1400E2718
                                                                                   - xmmword_1400E2708 )
    {
      v10 = 16LL;
      if ( (unsigned __int64)(2 * (xmmword_1400E2718 - xmmword_1400E2708)) > 0x10 )
        v10 = 2 * (xmmword_1400E2718 - xmmword_1400E2708);
      if ( !wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)&xmmword_1400E2708, v10) )
        goto LABEL_18;
      v9 = xmmword_1400E2718;
      v8 = (void *)*(&xmmword_1400E2708 + 1);
    }
    v11 = 0LL;
    if ( (unsigned __int64)v8 < v9 )
      v11 = v9 - (_QWORD)v8;
    memcpy_s(v8, v11, Source, 0x10uLL);
    *(&xmmword_1400E2708 + 1) += 16LL;
LABEL_18:
    if ( !byte_1400E26F0 )
    {
      if ( !qword_1400E26E8 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&a5);
        ThreadpoolTimer = CreateThreadpoolTimer(
                            _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                            &wil::details::g_enabledStateManager,
                            0LL);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          &qword_1400E26E8,
          ThreadpoolTimer);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&a5);
      }
      wil::details::EnsureCoalescedTimer_SetTimer(&qword_1400E26E8, &byte_1400E26F0, 300000LL);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  v13 = v7[1];
  if ( v13 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)v6, v7[2], v13, (unsigned int)a4, Source[0]);
  if ( !v7[4] && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !*((_QWORD *)&xmmword_1400E26F8 + 1) )
    {
      *((_QWORD *)&xmmword_1400E26F8 + 1) = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_internalSubscribeFeatureStateChangeNotification(
          (char *)&xmmword_1400E26F8 + 8,
          _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          -1LL);
      }
      else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_apiSubscribeFeatureStateChangeNotification(
          (char *)&xmmword_1400E26F8 + 8,
          _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          -1LL);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}
