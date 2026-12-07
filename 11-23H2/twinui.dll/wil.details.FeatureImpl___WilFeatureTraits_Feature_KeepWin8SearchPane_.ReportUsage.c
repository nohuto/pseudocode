/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 *     ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z
 *     ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 *     ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?RuntimeClassInitialize@CConnectedSearchShellService@@QEAAJXZ
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ
 *     ?ShutdownServices@CSearchSuggestionsService@@UEAAJPEAUIProfferService@@@Z
 *     ?SubscribeToServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CSearchServicesProvider@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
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
  signed __int32 v16; // [rsp+58h] [rbp-19h] BYREF
  unsigned int v17[4]; // [rsp+60h] [rbp-11h]
  __int64 v18; // [rsp+70h] [rbp-1h]
  _BYTE v19[80]; // [rsp+78h] [rbp+7h] BYREF
  int v20; // [rsp+D8h] [rbp+67h] BYREF
  char v21; // [rsp+DCh] [rbp+6Bh]
  int v22; // [rsp+E8h] [rbp+77h] BYREF
  int *v23; // [rsp+F0h] [rbp+7Fh]

  v23 = a4;
  LOBYTE(v22) = a3;
  v4 = *a1;
  v6 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v23 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetCachedFeatureEnabledState(
                     a1,
                     &v16,
                     a3,
                     a4);
    LOWORD(v4) = (_WORD)v23;
  }
  v7 = (struct wil_details_FeatureReportingCache *)(a1 + 2);
  v20 = 0;
  v8 = v6;
  v21 = 3;
  v22 = 3;
  v9 = wil_details_MapReportingKind(3, v6);
  v10 = a1 + 2;
  v11 = v9;
  v12 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v19, v10, v9);
  v13 = *(_OWORD *)v12;
  v18 = *(_QWORD *)(v12 + 16);
  *(_OWORD *)v17 = v13;
  if ( g_wil_details_RecordSRUMFeatureUsage && (!v11 || v11 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(35032763LL, v11, 1LL);
  }
  if ( v17[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(&wil::details::g_enabledStateManager, 35032763, v7);
  }
  v14 = v17[1];
  if ( v17[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2168EBB);
  }
  v15 = v18;
  if ( !(_DWORD)v18 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v4 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2168EBB);
  }
  if ( !v15 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v14) = 3;
      g_wil_details_realtimeFeatureUsageHook(35032763LL, v11, v14);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(35032763LL, &v20, 0LL, v8, &v22, 0LL, 0, 1LL);
    }
  }
}
