/*
 * XREFs of wil_details_RtlQueryFeatureConfiguration
 * Callers:
 *     wil_RtlStagingConfig_QueryFeatureState
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil_details_RtlQueryFeatureConfiguration(unsigned int a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 (*NtDllProcedureAddress)(void); // rax

  NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration )
  {
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtDllProcedureAddress)(a1, a2, a3, a4);
  }
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlQueryFeatureConfiguration");
  g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress )
  {
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, __int64))NtDllProcedureAddress)(a1, a2, a3, a4);
  }
  else
  {
    return 3221225785LL;
  }
}
