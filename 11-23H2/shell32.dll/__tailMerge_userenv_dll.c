/*
 * XREFs of __tailMerge_userenv_dll
 * Callers:
 *     __imp_load_CreateEnvironmentBlock
 *     __imp_load_DestroyEnvironmentBlock
 *     __imp_load_ExpandEnvironmentStringsForUserW
 *     __imp_load_GetProfileType
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_userenv_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_userenv_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
