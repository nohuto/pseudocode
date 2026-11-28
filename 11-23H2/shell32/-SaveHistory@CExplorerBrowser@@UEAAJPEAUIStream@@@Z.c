/*
 * XREFs of ?SaveHistory@CExplorerBrowser@@UEAAJPEAUIStream@@@Z @ 0x180330D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CExplorerBrowser::SaveHistory(CExplorerBrowser *this, struct IStream *a2)
{
  return CExplorerBrowser::SaveHistoryEx(this, a2, 0LL);
}
