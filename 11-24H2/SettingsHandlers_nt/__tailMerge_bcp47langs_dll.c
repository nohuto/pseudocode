/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x180060163
 * Callers:
 *     __imp_load_Bcp47FromLcid @ 0x1800601E2 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetNlsForm @ 0x1800601F4 (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_Bcp47GetDistance @ 0x180060206 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x180060218 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18006022A (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x18006023C (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x180060250 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_LcidFromBcp47 @ 0x180060262 (__imp_load_LcidFromBcp47.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x180060280 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x18006208D (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_SetInputMethodOverride @ 0x18006209F (__imp_load_SetInputMethodOverride.c)
 *     __imp_load_GetUserLanguages @ 0x1800620B1 (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x1800620C3 (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x1800620E0 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_Bcp47FromCompactTagInternal @ 0x1800620F2 (__imp_load_Bcp47FromCompactTagInternal.c)
 *     __imp_load_CompactTagFromBcp47Internal @ 0x180062104 (__imp_load_CompactTagFromBcp47Internal.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802A1350 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcp47langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_bcp47langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
