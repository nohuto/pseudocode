/*
 * XREFs of ?GetRuntimeClassName@LaunchManager@ContentManagement@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@LaunchManager@ContentManagement@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall ContentManagement::LaunchManager::GetRuntimeClassName(
        ContentManagement::LaunchManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"ContentManagement.LaunchManager", 0x1Fu, a2);
}
