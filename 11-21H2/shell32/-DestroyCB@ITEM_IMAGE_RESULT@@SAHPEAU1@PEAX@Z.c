/*
 * XREFs of ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x180358990
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x18021AF80 (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 *     ??$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z @ 0x1803581D0 (--$SafeRelease@UISharedBitmap@@@@YAXPEAPEAUISharedBitmap@@@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IChildId>(p + 1);
  SafeRelease<IItem>(p + 2);
  SafeRelease<ISharedBitmap>(p + 6);
  SafeRelease<ISharedBitmap>(p + 7);
  return 1LL;
}
