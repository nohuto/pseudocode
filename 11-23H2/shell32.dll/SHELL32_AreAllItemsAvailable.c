/*
 * XREFs of SHELL32_AreAllItemsAvailable
 * Callers:
 *     <none>
 * Callees:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 */

__int64 __fastcall SHELL32_AreAllItemsAvailable(
        int a1,
        __int64 a2,
        struct IShellItemArray *a3,
        struct IAssociationElement *a4)
{
  return AreAllItemsAvailable(a1 != 0, a2, a3, a4);
}
