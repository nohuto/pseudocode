/*
 * XREFs of IsImeInputMethod @ 0x1800EBDE0
 * Callers:
 *     ?IsIme@InputMethodUtil@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB384 (-IsIme@InputMethodUtil@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x18022F5A0 (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022FA14 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180010630 (IsWGIGetInputMethodDescriptionPresent.c)
 */

__int64 __fastcall IsImeInputMethod(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx

  v4 = -2147024769;
  if ( IsWGIGetInputMethodDescriptionPresent() )
    return (unsigned int)WGIIsImeInputMethod(a1, a2);
  return v4;
}
