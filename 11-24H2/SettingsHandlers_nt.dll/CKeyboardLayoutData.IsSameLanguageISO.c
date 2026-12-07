/*
 * XREFs of ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z
 * Callers:
 *     ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     <none>
 */

bool __fastcall CKeyboardLayoutData::IsSameLanguageISO(LPCWCH *this, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(this[3], -1, a2, -1, 1) == 2;
}
