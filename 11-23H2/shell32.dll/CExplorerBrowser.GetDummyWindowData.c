/*
 * XREFs of ?GetDummyWindowData@CExplorerBrowser@@UEAAJPEBG0PEAUIStream@@PEAU_WINDOWDATA@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

__int64 __fastcall CExplorerBrowser::GetDummyWindowData(
        const struct _ITEMIDLIST_RELATIVE **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IStream *a4,
        struct _WINDOWDATA *a5)
{
  a5->dwWindowID = -1;
  a5->uiCP = 0;
  return SHILClone(this[17], (struct _ITEMIDLIST_RELATIVE **)&a5->pidl);
}
