/*
 * XREFs of ILIsParent @ 0x180057B90
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 */

BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return ILIsParent(pidl1, (void *)pidl2) != 0;
}
