/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil_details_MapReportingKind
 */

__int64 (__fastcall *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v5; // edi
  unsigned int v6; // eax
  unsigned int v7; // r10d
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  __int64 v9; // [rsp+28h] [rbp-50h]
  __int64 v10; // [rsp+30h] [rbp-48h]
  int v11; // [rsp+30h] [rbp-48h]
  signed __int32 v12[10]; // [rsp+50h] [rbp-28h] BYREF
  int v13; // [rsp+80h] [rbp+8h] BYREF
  char v14; // [rsp+84h] [rbp+Ch]
  int v15; // [rsp+90h] [rbp+18h] BYREF
  int *v16; // [rsp+98h] [rbp+20h]

  v16 = a4;
  LOBYTE(v15) = a3;
  v5 = a2;
  if ( (*a1 & 4) == 0 )
  {
    v16 = *(int **)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoveFailFastAfterWTSFailure>::GetCachedFeatureEnabledState(
                     a1,
                     v12,
                     a3,
                     a4);
  }
  v14 = 2;
  v13 = 0;
  v15 = 3;
  v6 = wil_details_MapReportingKind(3, v5);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil::details::ReportUsageToServiceDirect(
                                                                                                     a1 + 2,
                                                                                                     0x392F891u,
                                                                                                     (v7 >> 10) & 1,
                                                                                                     (v7 >> 11) & 1,
                                                                                                     v6,
                                                                                                     v9,
                                                                                                     v10,
                                                                                                     2);
  if ( (_DWORD)result )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v11) = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(59963537LL, &v13, 0LL, v5, &v15, 0LL, v11, 1LL);
    }
  }
  return result;
}
