/*
 * XREFs of ?ClearThreadState@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 */

__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::ClearThreadState(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  return 0LL;
}
