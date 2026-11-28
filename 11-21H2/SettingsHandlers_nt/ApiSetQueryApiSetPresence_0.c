/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180012B00
 * Callers:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180012218 (IsPolicyManager_GetPolicyIntPresent.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180013018 (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18001306C (IsWGIGetInputMethodDescriptionPresent.c)
 *     IsUMgrQueryUserContextPresent @ 0x180013224 (IsUMgrQueryUserContextPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
