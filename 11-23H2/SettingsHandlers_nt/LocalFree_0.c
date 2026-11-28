/*
 * XREFs of LocalFree_0 @ 0x18000DB80
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18020BF0C (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18020CE70 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
