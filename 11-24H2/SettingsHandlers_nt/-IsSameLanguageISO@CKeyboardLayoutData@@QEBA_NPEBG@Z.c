/*
 * XREFs of ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z @ 0x18014853C
 * Callers:
 *     ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18013EE50 (-get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CKeyboardLayoutData::IsSameLanguageISO(LPCWCH *this, const WCHAR *a2)
{
  return CompareStringOrdinal(this[3], -1, a2, -1, 1) == 2;
}
