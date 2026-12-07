/*
 * XREFs of ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 */

CJapaneseIMEData *__fastcall CLanguageIMELogicSingleton<CJapaneseIMEData,&_GUID const CLSID_CImeSettingsJpn>::OnSingletonDeinit(
        __int64 a1)
{
  return CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((CJapaneseIMEData **)(a1 + 168));
}
