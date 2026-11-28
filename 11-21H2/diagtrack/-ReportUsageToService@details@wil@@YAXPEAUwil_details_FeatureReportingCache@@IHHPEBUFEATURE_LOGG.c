/*
 * XREFs of ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800413D8
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180041350 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HomeHub@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AzureFeaturesAndPolicies@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801A7F84 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AzureFeaturesAndPolicies@@@details@wil@@Q.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801A8008 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcHostAgentTransportControl@@@details@wi.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UtcAllowCdn@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801C080C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UtcAllowCdn@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DTraceDiagTrack@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18022B64C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DTraceDiagTrack@@@details@wil@@QEAAX_NW4R.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18030A470 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsTips@@@details@wil@@QEAAX_NW4Repor.c)
 * Callees:
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x180121200 (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x1801A808C (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ReportUsageToService(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        const struct FEATURE_LOGGED_TRAITS *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v9; // eax
  unsigned int v10; // r10d
  unsigned int v11; // r11d

  if ( a7 )
  {
    v9 = wil_details_MapReportingKind(a7, a6);
    if ( (unsigned int)wil::details::ReportUsageToServiceDirect(a1, a2, v11, v10, v9) )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, (const enum wil_ReportingKind *)&a7, 0LL, 0, 1uLL);
    }
  }
}
