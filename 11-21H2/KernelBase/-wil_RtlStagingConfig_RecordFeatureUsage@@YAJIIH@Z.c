/*
 * XREFs of ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x180101A58
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800BD6A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18008C604 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     GetProcAddress @ 0x18008EA30 (GetProcAddress.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, unsigned __int16 a2, int a3)
{
  NTSTATUS (__cdecl *RtlNotifyFeatureUsage)(PRTL_FEATURE_USAGE_REPORT); // rax
  HMODULE NtDllModuleHandle; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]

  v6 = a1;
  v7 = a2;
  if ( a3 )
    HIWORD(v7) |= 1u;
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  RtlNotifyFeatureUsage = (NTSTATUS (__cdecl *)(PRTL_FEATURE_USAGE_REPORT))GetProcAddress(
                                                                             NtDllModuleHandle,
                                                                             "RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)RtlNotifyFeatureUsage;
  if ( RtlNotifyFeatureUsage )
    return ((__int64 (__fastcall *)(int *))RtlNotifyFeatureUsage)(&v6);
  else
    return 3221225785LL;
}
