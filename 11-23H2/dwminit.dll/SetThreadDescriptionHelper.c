/*
 * XREFs of ?SetThreadDescriptionHelper@@YAJPEAXPEBG@Z
 * Callers:
 *     ?Start@CKstBase@@AEAAJPEBG@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SetThreadDescriptionHelper(HANDLE hThread, PCWSTR lpThreadDescription)
{
  return SetThreadDescription(hThread, lpThreadDescription);
}
