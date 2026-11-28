/*
 * XREFs of ?IsSameLanguageISO@CKeyboardLayoutData@@QEBA_NPEBG@Z @ 0x1800EE934
 * Callers:
 *     ?get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E45C0 (-get_IsApplicable@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CKeyboardLayoutData::IsSameLanguageISO(LPCWCH *this, const WCHAR *a2)
{
  return CompareStringOrdinal(this[3], -1, a2, -1, 1) == 2;
}
