/*
 * XREFs of WerUnregisterAppLocalDump @ 0x180124750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerpRegisterAppLocalDumpSubpath((wchar_t *)&pszBase);
}
