/*
 * XREFs of WerRegisterAppLocalDump @ 0x180124710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerRegisterAppLocalDump(PCWSTR localAppDataRelativePath)
{
  return WerpRegisterAppLocalDumpSubpath((wchar_t *)localAppDataRelativePath);
}
