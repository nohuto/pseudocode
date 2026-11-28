/*
 * XREFs of PathIsUNCEx @ 0x180089FE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  return PathIsUnc2((unsigned __int16 *)pszPath, ppszServer, (unsigned __int8 (__fastcall *)(_QWORD))IsBackslash);
}
