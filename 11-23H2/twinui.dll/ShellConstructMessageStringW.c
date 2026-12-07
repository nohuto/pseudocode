/*
 * XREFs of ShellConstructMessageStringW
 * Callers:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z
 * Callees:
 *     ConstructMessageStringW
 */

PWSTR ShellConstructMessageStringW(HINSTANCE a1, const WCHAR *a2, ...)
{
  va_list v3; // [rsp+20h] [rbp-18h] BYREF
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  va_copy(v3, va);
  return ConstructMessageStringW(a1, a2, &v3);
}
