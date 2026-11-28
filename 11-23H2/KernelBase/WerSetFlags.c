/*
 * XREFs of WerSetFlags @ 0x180088F80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WerSetFlags(DWORD dwFlags)
{
  return WerpSetFlags(dwFlags);
}
