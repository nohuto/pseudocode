/*
 * XREFs of ?AddRef@CPublishedItemsService@@WBI@EAAKXZ @ 0x180141D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsService::AddRef(__int64 a1)
{
  return CWallpaperWindow::AddRef((CWallpaperWindow *)(a1 - 24));
}
