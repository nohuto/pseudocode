/*
 * XREFs of __tailMerge_linkinfo_dll @ 0x1800FA726
 * Callers:
 *     __imp_load_CreateLinkInfoW @ 0x1800FA71A (__imp_load_CreateLinkInfoW.c)
 *     __imp_load_GetLinkInfoData @ 0x1800FA7A5 (__imp_load_GetLinkInfoData.c)
 *     __imp_load_IsValidLinkInfo @ 0x1800FA7B7 (__imp_load_IsValidLinkInfo.c)
 *     __imp_load_ResolveLinkInfoW @ 0x1800FA7C9 (__imp_load_ResolveLinkInfoW.c)
 *     __imp_load_DestroyLinkInfo @ 0x1800FA7DB (__imp_load_DestroyLinkInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_linkinfo_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_linkinfo_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
