/*
 * XREFs of ?GetRuntimeClassName@CLauncherUIOptions@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CLauncherUIOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherUIOptions::GetRuntimeClassName(CLauncherUIOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherUIOptions", 0x20u, a2);
}
