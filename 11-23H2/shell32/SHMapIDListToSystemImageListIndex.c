/*
 * XREFs of SHMapIDListToSystemImageListIndex @ 0x1801A4D90
 * Callers:
 *     <none>
 * Callees:
 *     ?_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z @ 0x180026C90 (-_SHMapIDListToSystemImageListIndex@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH2@Z.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndex(
        struct IShellFolder *a1,
        const struct _ITEMID_CHILD *a2,
        int *a3,
        int *a4)
{
  return _SHMapIDListToSystemImageListIndex(a1, a2, 0LL, a3, a4);
}
