/*
 * XREFs of __tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll @ 0x1800A329B
 * Callers:
 *     __imp_load_AssocCreate @ 0x1800A328F (__imp_load_AssocCreate.c)
 *     __imp_load_IUnknown_GetWindow @ 0x1800A331A (__imp_load_IUnknown_GetWindow.c)
 *     __imp_load_SHGetFileDescriptionW @ 0x1800A3422 (__imp_load_SHGetFileDescriptionW.c)
 *     __imp_load_SHCreateWorkerWindowW @ 0x1800A35FE (__imp_load_SHCreateWorkerWindowW.c)
 *     __imp_load_SHPinDllOfCLSID @ 0x1800A395C (__imp_load_SHPinDllOfCLSID.c)
 *     __imp_load_SHFillRectClr @ 0x1800A3B2B (__imp_load_SHFillRectClr.c)
 *     __imp_load_SHSetWindowBits @ 0x1800A3B61 (__imp_load_SHSetWindowBits.c)
 *     __imp_load_ShellMessageBoxW @ 0x1800A3DA9 (__imp_load_ShellMessageBoxW.c)
 *     __imp_load_SHRegisterClassW @ 0x1800A407C (__imp_load_SHRegisterClassW.c)
 *     __imp_load_StrRetToStrW @ 0x1800A40B2 (__imp_load_StrRetToStrW.c)
 *     __imp_load_SHIsChildOrSelf @ 0x1800A410C (__imp_load_SHIsChildOrSelf.c)
 *     __imp_load_AssocQueryStringW @ 0x1800A41DF (__imp_load_AssocQueryStringW.c)
 *     __imp_load_FixSlashesAndColonW @ 0x1800A47BD (__imp_load_FixSlashesAndColonW.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800776D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shlwapi_winrt_storage_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
