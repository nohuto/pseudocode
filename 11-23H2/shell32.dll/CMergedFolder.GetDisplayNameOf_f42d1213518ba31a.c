/*
 * XREFs of ?GetDisplayNameOf@CMergedFolder@@WBA@EAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 */

__int64 __fastcall CMergedFolder::GetDisplayNameOf(
        __int64 a1,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  return CMergedFolder::GetDisplayNameOf((CMergedFolder *)(a1 - 16), a2, a3, a4);
}
