/*
 * XREFs of ILFindChild
 * Callers:
 *     <none>
 * Callees:
 *     _ILIsParent
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)ILIsParent(pidlParent, (void *)pidlChild, 0);
}
