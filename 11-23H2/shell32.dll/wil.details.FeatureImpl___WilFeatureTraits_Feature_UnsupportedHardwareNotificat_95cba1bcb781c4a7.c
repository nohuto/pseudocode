/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     DoesDesktopHaveWatermarkText
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // r8
  int *v6; // r9
  volatile signed __int32 v7; // edi
  unsigned __int8 v8; // si
  unsigned int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  char v14[16]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v15; // [rsp+60h] [rbp-9h]
  signed __int32 v16; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v17[24]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v18; // [rsp+88h] [rbp+1Fh] BYREF
  int v19; // [rsp+90h] [rbp+27h] BYREF
  char v20; // [rsp+94h] [rbp+2Bh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
    a1,
    (signed __int32 *)&v18,
    a3,
    a4);
  v7 = *a1;
  v8 = v18 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                       a1,
                       &v16,
                       v5,
                       v6);
    LOWORD(v7) = v18;
  }
  v19 = 0;
  v20 = 1;
  LODWORD(v18) = 3;
  v9 = wil_details_MapReportingKind(3, v8);
  v10 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v17, a1 + 2, v9, 0, 1);
  v11 = *(_QWORD *)(v10 + 16);
  *(_OWORD *)v14 = *(_OWORD *)v10;
  v15 = v11;
  wil::details::RecordFeatureUsageCallback(
    33122876LL,
    v9,
    1LL,
    (struct wil_details_FeatureReportingCache *)(a1 + 2),
    v14);
  if ( (v7 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1F96A3C);
  }
  if ( !(_DWORD)v15 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 1;
      g_wil_details_realtimeFeatureUsageHook(33122876LL, v9, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(33122876LL, &v19, 0LL, v8, &v18, 0LL, 0, 1LL);
    }
  }
  return v8;
}
