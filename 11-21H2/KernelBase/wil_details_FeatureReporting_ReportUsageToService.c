/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService @ 0x180066B84
 * Callers:
 *     BasepCloudFileCopy @ 0x180066978 (BasepCloudFileCopy.c)
 *     BasepGetLongPathAwareRegistryState @ 0x180066A50 (BasepGetLongPathAwareRegistryState.c)
 *     Feature_Servicing_CopyFileImprovement__private_IsEnabled @ 0x1800BB04C (Feature_Servicing_CopyFileImprovement__private_IsEnabled.c)
 *     Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled @ 0x1800BB0BC (Feature_Servicing_IncorrectParametersInNtCreateFileFix__private_IsEnabled.c)
 *     Feature_3866020156__private_IsEnabled @ 0x1800BE5B8 (Feature_3866020156__private_IsEnabled.c)
 *     Feature_Servicing_FsctlProcessMitigation__private_IsEnabled @ 0x1800C2D34 (Feature_Servicing_FsctlProcessMitigation__private_IsEnabled.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x180066C10 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall wil_details_FeatureReporting_ReportUsageToService(
        int a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        int a7)
{
  _UNKNOWN **result; // rax
  int v10; // ecx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a7 )
  {
    switch ( a7 )
    {
      case 1:
        v10 = a6 == 0 ? 4 : 0;
        break;
      case 2:
        v10 = a6 != 0 ? 1 : 5;
        break;
      case 3:
        v10 = a6 != 0 ? 2 : 6;
        break;
      case 4:
        v10 = a6 != 0 ? 3 : 7;
        break;
      case 5:
        v10 = a6 != 0 ? 8 : 10;
        break;
      case 6:
        v10 = a6 != 0 ? 9 : 11;
        break;
      default:
        if ( (unsigned __int8)(a7 - 100) > 0x31u )
          v10 = 255;
        else
          v10 = (unsigned __int8)(a7 - 100) + (a6 != 0 ? 100 : 150);
        break;
    }
    result = (_UNKNOWN **)wil_details_FeatureReporting_ReportUsageToServiceDirect(a1, a2, a3, a4, v10);
    if ( (_DWORD)result )
    {
      result = (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook;
      if ( g_wil_details_pfnFeatureLoggingHook )
        return (_UNKNOWN **)g_wil_details_pfnFeatureLoggingHook(a2, a5, 0LL, a6, &a7, 0LL, 0, 1LL);
    }
  }
  return result;
}
