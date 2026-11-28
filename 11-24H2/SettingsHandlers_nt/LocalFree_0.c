/*
 * XREFs of LocalFree_0 @ 0x18005F03A
 * Callers:
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1802602EC (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x180260770 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
