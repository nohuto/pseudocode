/*
 * XREFs of WerUnregisterAppLocalDump @ 0x18012BE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterAppLocalDump()
{
  return WerRegisterAppLocalDump_0(&localAppDataRelativePath);
}
