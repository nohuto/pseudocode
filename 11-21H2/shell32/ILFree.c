/*
 * XREFs of ILFree @ 0x1800D6770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ILFree(LPITEMIDLIST pidl)
{
  CoTaskMemFree(pidl);
}
