/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180010170
 * Callers:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x18000F758 (IsPolicyManager_GetPolicyIntPresent.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x1800105DC (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180010630 (IsWGIGetInputMethodDescriptionPresent.c)
 *     IsUMgrQueryUserContextPresent @ 0x1800107E4 (IsUMgrQueryUserContextPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
