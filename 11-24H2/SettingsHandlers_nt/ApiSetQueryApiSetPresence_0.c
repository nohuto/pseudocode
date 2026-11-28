/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180061C14
 * Callers:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180060CF4 (IsPolicyManager_GetPolicyIntPresent.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180061E0C (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061E60 (IsWGIGetInputMethodDescriptionPresent.c)
 *     IsImmSetHotKeyPresent @ 0x180061F9C (IsImmSetHotKeyPresent.c)
 *     IsUMgrQueryUserContextPresent @ 0x180062118 (IsUMgrQueryUserContextPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
