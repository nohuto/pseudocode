/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToService @ 0x18002713C
 * Callers:
 *     wil_details_IsEnabledFallback @ 0x1800B5E58 (wil_details_IsEnabledFallback.c)
 *     Feature_UseNtCopyFileChunk__private_ReportDeviceUsage @ 0x1800B5EE8 (Feature_UseNtCopyFileChunk__private_ReportDeviceUsage.c)
 *     Feature_PackagedCreateProcess__private_ReportDeviceUsage @ 0x1800EAC6C (Feature_PackagedCreateProcess__private_ReportDeviceUsage.c)
 *     Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_ReportDeviceUsage @ 0x1800EAE34 (Feature_Servicing_GetPhysicallyInstalledSystemMemoryRegistryWorkaround_37294887__private_ReportD.c)
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x18008AC98 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     wil_details_MapReportingKind @ 0x18008B2CC (wil_details_MapReportingKind.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        unsigned int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  unsigned int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind(a3, a2 & 1);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0LL, v4, &v9, 0LL, v8, 1LL);
    }
  }
  return result;
}
