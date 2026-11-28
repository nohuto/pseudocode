/*
 * XREFs of ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1801B56F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800E1BBC (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x1801B1010 (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 */

__int64 __fastcall ITEM_ENTRY::DestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IChildId>(p + 1);
  SafeRelease<IItem>(p + 2);
  return 1LL;
}
