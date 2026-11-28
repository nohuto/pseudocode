/*
 * XREFs of wil_RtlStagingConfig_RecordFeatureUsage @ 0x14009A804
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x14009AC28 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     wil_details_GetNtDllModuleHandle @ 0x14009ACFC (wil_details_GetNtDllModuleHandle.c)
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(__int64 a1, __int16 a2, int a3)
{
  FARPROC ProcAddress; // rax
  HMODULE NtDllModuleHandle; // rax
  __int64 v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 25343295LL;
  WORD2(v6) = a2;
  if ( a3 )
    HIWORD(v6) |= 1u;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(__int64 *))ProcAddress)(&v6);
  NtDllModuleHandle = (HMODULE)wil_details_GetNtDllModuleHandle();
  ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
  if ( ProcAddress )
    return ((__int64 (__fastcall *)(__int64 *))ProcAddress)(&v6);
  else
    return 3221225785LL;
}
