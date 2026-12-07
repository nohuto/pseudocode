/*
 * XREFs of ?InitializeEx@CSearchConnectorFolder@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CSearchConnectorFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 */

__int64 __fastcall CSearchConnectorFolder::InitializeEx(
        struct _ITEMIDLIST_RELATIVE **this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  return CSearchConnectorFolder::Initialize(this, a3);
}
