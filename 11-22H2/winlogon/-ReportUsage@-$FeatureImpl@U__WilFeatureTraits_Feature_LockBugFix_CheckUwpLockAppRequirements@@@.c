/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140007224
 * Callers:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140006EC8 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400070CC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002E370 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockA.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14002FF08 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x140030050 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140030098 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x140039520 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x14004C35C (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x14004C4E4 (wil_details_MapReportingKind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::ReportUsage(
        _DWORD *a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned int v6; // esi
  struct wil_details_FeatureReportingCache *v7; // r14
  unsigned int v8; // r15d
  unsigned int v9; // eax
  _DWORD *v10; // rdx
  unsigned int v11; // edi
  __int64 v12; // rax
  unsigned int v13; // r9d
  __int128 v14; // xmm1
  __int64 v15; // r8
  int v16; // esi
  unsigned int v17; // edx
  const char *v18; // [rsp+28h] [rbp-49h]
  char v19[8]; // [rsp+58h] [rbp-19h] BYREF
  char v20[8]; // [rsp+60h] [rbp-11h] BYREF
  unsigned int v21[4]; // [rsp+68h] [rbp-9h]
  __int64 v22; // [rsp+78h] [rbp+7h]
  char v23[72]; // [rsp+80h] [rbp+Fh] BYREF
  int v24; // [rsp+D8h] [rbp+67h] BYREF
  char v25; // [rsp+DCh] [rbp+6Bh]
  int v26; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v27; // [rsp+F0h] [rbp+7Fh]

  v27 = a4;
  LOBYTE(v26) = a3;
  v4 = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v27 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements>::GetCachedFeatureEnabledState(
                       a1,
                       v20);
    LOWORD(v4) = v27;
  }
  v7 = (struct wil_details_FeatureReportingCache *)(a1 + 2);
  v24 = 0;
  v8 = v6;
  v25 = 3;
  v26 = 3;
  v9 = wil_details_MapReportingKind(3LL, v6);
  v10 = a1 + 2;
  v11 = v9;
  v12 = wil_details_FeatureReporting_RecordUsageInCache(v23, v10, v9, 0LL);
  v14 = *(_OWORD *)v12;
  v22 = *(_QWORD *)(v12 + 16);
  *(_OWORD *)v21 = v14;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!v11 || v11 - 100 <= 0x31) )
    g_wil_details_RecordSRUMFeatureUsage(16605524LL, v11, 1LL);
  if ( v21[0] )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0xFD6154u,
      v7);
  v15 = v21[1];
  if ( v21[1] )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0xFD6154, v21[2], v21[1], v13, v18);
  v16 = v22;
  if ( !(_DWORD)v22 && wil::details::g_enabledStateManager )
  {
    wil::srwlock::lock_exclusive(&SRWLock, v19);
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
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v19);
  }
  if ( (v4 & 0x400) != 0 )
  {
    v17 = v11;
    if ( (v4 & 0x800) != 0 )
      v17 = v11 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0xFD6154, v17, 0, v13, v18);
  }
  if ( !v16 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v15) = 3;
      g_wil_details_realtimeFeatureUsageHook(16605524LL, v11, v15);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(16605524LL, &v24, 0LL, v8, &v26, 0LL, 0, 1LL);
  }
}
