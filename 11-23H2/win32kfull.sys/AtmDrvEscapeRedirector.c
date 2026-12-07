/*
 * XREFs of AtmDrvEscapeRedirector
 * Callers:
 *     GreNamedEscape
 * Callees:
 *     AtmDrvFontManagementRedirector
 */

__int64 __fastcall AtmDrvEscapeRedirector(__int64 a1, __int64 a2, int a3, int *a4, int a5, __int64 a6)
{
  return AtmDrvFontManagementRedirector(a1, a2, a2, a3, a4, a5, a6);
}
