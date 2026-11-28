/*
 * XREFs of IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180061E0C
 * Callers:
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180284284 (-GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180061C14 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180407938 == 1 )
    return 1;
  if ( dword_180407938 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180407938 = 2 - (v1 != 0);
  return result;
}
