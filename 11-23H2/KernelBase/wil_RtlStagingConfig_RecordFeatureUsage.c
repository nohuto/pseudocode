/*
 * XREFs of wil_RtlStagingConfig_RecordFeatureUsage @ 0x180125094
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180073600 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x18008AC98 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     wil_details_GetNtDllModuleHandle @ 0x180125558 (wil_details_GetNtDllModuleHandle.c)
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  NTSTATUS (__cdecl *RtlNotifyFeatureUsage)(PRTL_FEATURE_USAGE_REPORT); // rax
  HMODULE NtDllModuleHandle; // rax
  int v6; // [rsp+48h] [rbp+20h] BYREF
  __int16 v7; // [rsp+4Ch] [rbp+24h]
  __int16 v8; // [rsp+4Eh] [rbp+26h]

  v8 = 0;
  v6 = a1;
  v7 = a2;
  if ( a3 )
    v8 |= 1u;
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  NtDllModuleHandle = (HMODULE)wil_details_GetNtDllModuleHandle();
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))GetProcAddress(
                                                                             NtDllModuleHandle,
                                                                             "RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  else
    return 3221225785LL;
}
