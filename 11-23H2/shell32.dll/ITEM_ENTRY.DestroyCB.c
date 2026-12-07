/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 */

__int64 __fastcall ITEM_ENTRY::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IChildId>(p + 1);
  SafeRelease<IItem>(p + 2);
  return 1LL;
}
