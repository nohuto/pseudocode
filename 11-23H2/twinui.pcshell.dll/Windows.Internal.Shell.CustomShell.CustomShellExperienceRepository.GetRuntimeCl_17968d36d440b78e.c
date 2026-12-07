/*
 * XREFs of ?GetRuntimeClassName@CustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CustomShellExperienceRepository@CustomShell@Shell@Internal@Windows@@WDA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository::GetRuntimeClassName(
        Windows::Internal::Shell::CustomShell::CustomShellExperienceRepository *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.CustomShell.CustomShellExperienceRepository", 0x42u, a2);
}
