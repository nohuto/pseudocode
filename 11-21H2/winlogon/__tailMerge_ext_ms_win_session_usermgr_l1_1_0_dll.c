/*
 * XREFs of __tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll @ 0x14003E355
 * Callers:
 *     __imp_load_UMgrInformFlags @ 0x14003E428 (__imp_load_UMgrInformFlags.c)
 *     __imp_load_UMgrInformUserLogoff @ 0x14003E43A (__imp_load_UMgrInformUserLogoff.c)
 *     __imp_load_UMgrLogonUser @ 0x14003E44C (__imp_load_UMgrLogonUser.c)
 *     __imp_load_UMgrInformUserLogon @ 0x14003E45E (__imp_load_UMgrInformUserLogon.c)
 *     __imp_load_UMgrLaunchShellInfrastructureHost @ 0x14003E470 (__imp_load_UMgrLaunchShellInfrastructureHost.c)
 *     __imp_load_UMgrSetShellInformation @ 0x14003E482 (__imp_load_UMgrSetShellInformation.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140009770 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_session_usermgr_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_session_usermgr_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
