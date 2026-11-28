/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x18001172D
 * Callers:
 *     __imp_load_Bcp47FromLcid @ 0x180011721 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetNlsForm @ 0x1800117AC (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x1800117BE (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x1800117D0 (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x1800117E2 (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x180011800 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_LcidFromBcp47 @ 0x180011812 (__imp_load_LcidFromBcp47.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x180011830 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x1800131B7 (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_SetInputMethodOverride @ 0x1800131C9 (__imp_load_SetInputMethodOverride.c)
 *     __imp_load_GetUserLanguages @ 0x1800131DB (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x1800131ED (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x180013210 (__imp_load_Bcp47GetMuiForm.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021E070 (__delayLoadHelper2.c)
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
