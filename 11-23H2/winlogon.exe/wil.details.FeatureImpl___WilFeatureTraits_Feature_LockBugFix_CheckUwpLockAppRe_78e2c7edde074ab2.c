/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4)
{
  volatile signed __int32 v4; // ebx
  int v6; // esi
  struct wil_details_FeatureReportingCache *v7; // r14
  unsigned int v8; // r15d
  unsigned int v9; // eax
  volatile signed __int32 *v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rax
  __int128 v13; // xmm1
  __int64 v14; // r8
  int v15; // esi
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp-19h] BYREF
  signed __int32 v17; // [rsp+60h] [rbp-11h] BYREF
  unsigned int v18[4]; // [rsp+68h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp+7h]
  _BYTE v20[72]; // [rsp+80h] [rbp+Fh] BYREF
  int v21; // [rsp+D8h] [rbp+67h] BYREF
  char v22; // [rsp+DCh] [rbp+6Bh]
  int v23; // [rsp+E8h] [rbp+77h] BYREF
  int *v24; // [rsp+F0h] [rbp+7Fh]

  v24 = a4;
  LOBYTE(v23) = a3;
  v4 = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v24 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetCachedFeatureEnabledState(
                     a1,
                     &v17,
                     a3,
                     a4);
    LOWORD(v4) = (_WORD)v24;
  }
  v7 = (struct wil_details_FeatureReportingCache *)(a1 + 2);
  v21 = 0;
  v8 = v6;
  v22 = 3;
  v23 = 3;
  v9 = wil_details_MapReportingKind(3, v6);
  v10 = a1 + 2;
  v11 = v9;
  v12 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v20, v10, v9, 0);
  v13 = *(_OWORD *)v12;
  v19 = *(_QWORD *)(v12 + 16);
  *(_OWORD *)v18 = v13;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!v11 || v11 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(16605524LL, v11, 1LL);
  }
  if ( v18[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      16605524,
      v7);
  }
  v14 = v18[1];
  if ( v18[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0xFD6154);
  }
  v15 = v19;
  if ( !(_DWORD)v19 && wil::details::g_enabledStateManager )
  {
    wil::srwlock::lock_exclusive(&SRWLock, &v16);
    if ( !*((_QWORD *)&xmmword_1400E36F8 + 1) )
    {
      *((_QWORD *)&xmmword_1400E36F8 + 1) = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_internalSubscribeFeatureStateChangeNotification(
          (char *)&xmmword_1400E36F8 + 8,
          _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          -1LL);
      }
      else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
      {
        g_wil_details_apiSubscribeFeatureStateChangeNotification(
          (char *)&xmmword_1400E36F8 + 8,
          _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
          -1LL);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v16);
  }
  if ( (v4 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0xFD6154);
  }
  if ( !v15 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v14) = 3;
      g_wil_details_realtimeFeatureUsageHook(16605524LL, v11, v14);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(16605524LL, &v21, 0LL, v8, &v23, 0LL, 0, 1LL);
    }
  }
}
