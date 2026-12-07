/*
 * XREFs of ILIsParent
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return ILIsParent(pidl1, (void *)pidl2, fImmediate) != 0;
}
