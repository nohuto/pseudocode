/*
 * XREFs of ?GetThumbnailHandler@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemIcon@CPCSettingsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPCSettingsFolder::GetThumbnailHandler(
        CPCSettingsFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CPCSettingsFolder::_GetItemIcon((CPCSettingsFolder *)((char *)this - 40), a2, a4, a5);
}
