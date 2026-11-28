/*
 * XREFs of __tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll @ 0x1800BA8B5
 * Callers:
 *     __imp_load_AppxCreateSharedLocalFolder @ 0x1800BA8A9 (__imp_load_AppxCreateSharedLocalFolder.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18007D000 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_appxdeploymentclient_appxdeployonecore_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
