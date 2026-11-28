/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent @ 0x180061E60
 * Callers:
 *     GetInputMethodTileName @ 0x1801159D0 (GetInputMethodTileName.c)
 *     IsImeInputMethod @ 0x180145D70 (IsImeInputMethod.c)
 *     TransformInputMethodsForLanguage @ 0x180283F88 (TransformInputMethodsForLanguage.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802847F0 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     GetInputMethodDescription @ 0x180284C90 (GetInputMethodDescription.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180061C14 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetInputMethodDescriptionPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180407930 == 1 )
    return 1;
  if ( dword_180407930 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180407930 = 2 - (v1 != 0);
  return result;
}
