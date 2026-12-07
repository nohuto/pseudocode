/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentBamoMoveUwlm@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?IsBamoEnabled@@YA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ParentBamoMoveUwlm@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4)
{
  int v4; // esi
  unsigned int v5; // r14d
  volatile signed __int32 v7; // ebx
  volatile signed __int32 *v8; // r15
  unsigned int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r8
  int v12; // esi
  __int64 v13; // [rsp+20h] [rbp-49h]
  signed __int32 v14; // [rsp+50h] [rbp-19h] BYREF
  unsigned int v15[4]; // [rsp+58h] [rbp-11h]
  __int64 v16; // [rsp+68h] [rbp-1h]
  _BYTE v17[80]; // [rsp+70h] [rbp+7h] BYREF
  int v18; // [rsp+D0h] [rbp+67h] BYREF
  char v19; // [rsp+D4h] [rbp+6Bh]
  int v20; // [rsp+D8h] [rbp+6Fh] BYREF
  int *v21; // [rsp+E8h] [rbp+7Fh]

  v21 = a4;
  v4 = (unsigned __int8)a3;
  v5 = a2;
  v7 = *a1;
  if ( (*a1 & 4) == 0 )
  {
    v21 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ParentBamoMoveUwlm>::GetCachedFeatureEnabledState(
                     a1,
                     &v14,
                     a3,
                     a4);
    LOWORD(v7) = (_WORD)v21;
  }
  v8 = a1 + 2;
  v18 = 0;
  v19 = 2;
  v20 = v4;
  if ( (_BYTE)v4 )
  {
    v9 = wil_details_MapReportingKind(v4, v5);
    v10 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v17, v8, v9, 0, v13);
    *(_OWORD *)v15 = *(_OWORD *)v10;
    v16 = *(_QWORD *)(v10 + 16);
    if ( g_wil_details_RecordSRUMFeatureUsage && (!v9 || v9 - 100 <= 0x31) )
    {
      g_wil_details_RecordSRUMFeatureUsage(38032249LL, v9, 1LL);
    }
    if ( v15[0] )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        &wil::details::g_enabledStateManager,
        38032249,
        (struct wil_details_FeatureReportingCache *)v8);
    }
    v11 = v15[1];
    if ( v15[1] )
    {
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2445379);
    }
    v12 = v16;
    if ( !(_DWORD)v16 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( !qword_18098D890 )
      {
        qword_18098D890 = 0LL;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification )
        {
          g_wil_details_internalSubscribeFeatureStateChangeNotification(
            &qword_18098D890,
            _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
            -1LL);
        }
        else if ( g_wil_details_apiSubscribeFeatureStateChangeNotification )
        {
          g_wil_details_apiSubscribeFeatureStateChangeNotification(
            &qword_18098D890,
            _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_,
            -1LL);
        }
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    if ( (v7 & 0x400) != 0 )
    {
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2445379);
    }
    if ( !v12 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v11) = 2;
        g_wil_details_realtimeFeatureUsageHook(38032249LL, v9, v11);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        g_wil_details_pfnFeatureLoggingHook(38032249LL, &v18, 0LL, v5, &v20, 0LL, 0, 1LL);
      }
    }
  }
}
