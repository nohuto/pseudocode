/*
 * XREFs of j_LocalFree @ 0x1801B4A40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall j_LocalFree(HLOCAL hMem)
{
  return LocalFree(hMem);
}
