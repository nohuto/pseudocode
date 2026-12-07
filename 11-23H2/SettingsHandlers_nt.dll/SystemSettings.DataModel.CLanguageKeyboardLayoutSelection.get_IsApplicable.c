/*
 * XREFs of ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ
 *     ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::get_IsApplicable(
        LPCWCH **this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // bl

  v4 = 0;
  if ( (CKeyboardLayoutData::IsSameLanguageISO(this[32], L"ja")
     || CKeyboardLayoutData::IsSameLanguageISO(this[32], L"ko"))
    && (IsPPIEdition() || *((_BYTE *)this[32] + 52)) )
  {
    v4 = 1;
  }
  *a2 = v4;
  return 0LL;
}
