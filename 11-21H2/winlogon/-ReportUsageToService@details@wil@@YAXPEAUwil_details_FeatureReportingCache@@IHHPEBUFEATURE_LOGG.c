/*
 * XREFs of ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x14003F450
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14000498C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LockBugFix_CheckUwpLockAppRequirements@@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400059F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ContentDeliveryPolicyRestrictions@@@detai.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonHandleTracing@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140036430 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WinLogonHandleTracing@@@details@wil@@QEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1400368B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_OverrideWinLogonDefaultTimeout@@@details@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140036AB8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@w.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VailContainerBsdr@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140036D0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VailContainerBsdr@@@details@wil@@QEAAX_NW.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14003FA7C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_cantReconnectToRDSinAVDinCitrix.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14004018C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14006CDA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_UserSwitchTokenSwap@@@details@wil@@QEAAX_.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14007F940 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AutomaticSignOnLockSetting@@@details@wil@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_LogonPerfImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14007F9C4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_LogonPerfImprovements@@@details@wil@@QEAA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14008B410 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14008D62C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HotKeyTraceCollection@@@details@wil@@QEAA.c)
 * Callees:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_K@Z @ 0x14003F594 (-ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_deta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall wil::details::ReportUsageToService(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        const struct FEATURE_LOGGED_TRAITS *a5,
        int a6,
        int a7)
{
  if ( a7 && (unsigned int)wil::details::ReportUsageToServiceDirect(a1) )
  {
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, (const enum wil_ReportingKind *)&a7, 0LL, 0, 1uLL);
  }
}
