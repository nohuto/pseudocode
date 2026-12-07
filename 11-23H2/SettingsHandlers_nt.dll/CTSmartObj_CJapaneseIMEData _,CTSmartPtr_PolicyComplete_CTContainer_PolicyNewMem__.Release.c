/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCJapaneseIMEData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ
 * Callers:
 *     ??1?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@UEAA@XZ
 *     ?OnSingletonDeinit@?$CLanguageIMELogicSingleton@VCJapaneseIMEData@@$1?CLSID_CImeSettingsJpn@@3U_GUID@@B@@MEAAXXZ
 * Callees:
 *     ??_GCJapaneseIMEData@@QEAAPEAXI@Z
 */

CJapaneseIMEData *__fastcall CTSmartObj<CJapaneseIMEData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CJapaneseIMEData **a1)
{
  CJapaneseIMEData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return CJapaneseIMEData::`scalar deleting destructor'(result);
  }
  return result;
}
