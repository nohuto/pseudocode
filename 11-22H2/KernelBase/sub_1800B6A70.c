/*
 * XREFs of sub_1800B6A70 @ 0x1800B6A70
 * Callers:
 *     sub_1800848B8 @ 0x1800848B8 (sub_1800848B8.c)
 *     sub_1800B64FC @ 0x1800B64FC (sub_1800B64FC.c)
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B6A70(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  NTSTATUS (__cdecl *RtlRegisterFeatureConfigurationChangeNotification)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION); // rax
  HMODULE v8; // rax

  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))qword_1803834B8;
  if ( qword_1803834B8 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  v8 = sub_180011B28();
  RtlRegisterFeatureConfigurationChangeNotification = (NTSTATUS (__cdecl *)(PRTL_FEATURE_CONFIGURATION_CHANGE_CALLBACK, PVOID, PRTL_FEATURE_CHANGE_STAMP, PRTL_FEATURE_CONFIGURATION_CHANGE_REGISTRATION))GetProcAddress(v8, "RtlRegisterFeatureConfigurationChangeNotification");
  qword_1803834B8 = (__int64)RtlRegisterFeatureConfigurationChangeNotification;
  if ( RtlRegisterFeatureConfigurationChangeNotification )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))RtlRegisterFeatureConfigurationChangeNotification)(
             a1,
             a2,
             0LL,
             a4);
  else
    return 3221225785LL;
}
