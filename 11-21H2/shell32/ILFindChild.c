/*
 * XREFs of ILFindChild @ 0x180026C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return (LPITEMIDLIST)ILIsParent(pidlParent, (void *)pidlChild);
}
