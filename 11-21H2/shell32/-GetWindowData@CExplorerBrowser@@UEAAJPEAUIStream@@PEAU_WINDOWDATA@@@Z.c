/*
 * XREFs of ?GetWindowData@CExplorerBrowser@@UEAAJPEAUIStream@@PEAU_WINDOWDATA@@@Z @ 0x1802DBCE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetWindowData(
        const struct _ITEMIDLIST_RELATIVE **this,
        struct IStream *a2,
        struct _WINDOWDATA *a3)
{
  a3->dwWindowID = -1;
  a3->uiCP = 0;
  return SHILClone(this[18], (struct _ITEMIDLIST_RELATIVE **)&a3->pidl);
}
