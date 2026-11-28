/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NXZ @ 0x1800AC120
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     DoesDesktopHaveWatermarkText @ 0x1800ABF90 (DoesDesktopHaveWatermarkText.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180149F74 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800AC2B0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotif.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_details_FeatureReportingCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x1800AC720 (-RecordFeatureUsageCallback@details@wil@@YAXIW4wil_details_ServiceReportingKind@@IPEAUwil_detail.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800ACF10 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800FC168 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     wil_details_MapReportingKind @ 0x1800FC804 (wil_details_MapReportingKind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::__private_IsEnabled(
        int *a1)
{
  int v2; // edi
  unsigned __int8 v3; // si
  unsigned int v4; // r14d
  __int64 v5; // rax
  __int64 v6; // xmm0_8
  __int64 v7; // r8
  unsigned int v8; // edx
  char v10[16]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-9h]
  _BYTE v12[8]; // [rsp+68h] [rbp-1h] BYREF
  char v13; // [rsp+70h] [rbp+7h] BYREF
  __int64 v14; // [rsp+88h] [rbp+1Fh] BYREF
  int v15; // [rsp+90h] [rbp+27h] BYREF
  char v16; // [rsp+94h] [rbp+2Bh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
    a1,
    &v14);
  v2 = *a1;
  v3 = v14 & 1;
  if ( (*a1 & 4) == 0 )
  {
    v14 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_UnsupportedHardwareNotification>::GetCachedFeatureEnabledState(
                       a1,
                       v12);
    LOWORD(v2) = v14;
  }
  v15 = 0;
  v16 = 1;
  LODWORD(v14) = 3;
  v4 = wil_details_MapReportingKind(3LL, v3);
  v5 = wil_details_FeatureReporting_RecordUsageInCache((unsigned int)&v13, (int)a1 + 8, v4, 0, 1);
  v6 = *(_QWORD *)(v5 + 16);
  *(_OWORD *)v10 = *(_OWORD *)v5;
  v11 = v6;
  wil::details::RecordFeatureUsageCallback(33122876LL, v4, 1LL, a1 + 2);
  if ( (v2 & 0x400) != 0 )
  {
    v8 = v4;
    if ( (v2 & 0x800) != 0 )
      v8 = v4 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1F96A3C, v8, 0, 0, v10);
  }
  if ( !(_DWORD)v11 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v7) = 1;
      g_wil_details_realtimeFeatureUsageHook(33122876LL, v4, v7);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(33122876LL, &v15, 0LL, v3);
  }
  return v3;
}
