/*
 * XREFs of IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent
 * Callers:
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180407938 == 1 )
  {
    return 1;
  }
  if ( dword_180407938 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1802DEC88, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180407938 = 2 - (Present != 0);
  return result;
}
