/*
 * XREFs of WerRegisterAppLocalDump @ 0x18012C750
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
