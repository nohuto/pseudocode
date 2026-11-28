/*
 * XREFs of IsWGIGetInputMethodDescriptionPresent @ 0x180010630
 * Callers:
 *     GetInputMethodTileName @ 0x1800C1140 (GetInputMethodTileName.c)
 *     IsImeInputMethod @ 0x1800EBDE0 (IsImeInputMethod.c)
 *     TransformInputMethodsForLanguage @ 0x18022F1B8 (TransformInputMethodsForLanguage.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022FA14 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     GetInputMethodDescription @ 0x18022FEC0 (GetInputMethodDescription.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180010170 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWGIGetInputMethodDescriptionPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180381E30 == 1 )
    return 1;
  if ( dword_180381E30 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"JL", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_180381E30 = 2 - (v1 != 0);
  return result;
}
