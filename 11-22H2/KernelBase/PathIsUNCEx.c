/*
 * XREFs of PathIsUNCEx @ 0x18008A0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PathIsUNCEx(PCWSTR pszPath, PCWSTR *ppszServer)
{
  return sub_180026B50((unsigned __int16 *)pszPath, ppszServer, (unsigned __int8 (__fastcall *)(_QWORD))sub_1800678F0);
}
