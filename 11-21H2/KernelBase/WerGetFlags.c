/*
 * XREFs of WerGetFlags @ 0x1800AE330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerGetFlags(HANDLE hProcess, PDWORD pdwFlags)
{
  return WerpGetFlags(hProcess);
}
