/*
 * XREFs of ?GetRuntimeClassName@SearchAppExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@UndockedSearchAppExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SearchAppExperienceManager::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return UndockedSearchAppExperienceManager::GetRuntimeClassName((UndockedSearchAppExperienceManager *)(a1 - 16), a2);
}
