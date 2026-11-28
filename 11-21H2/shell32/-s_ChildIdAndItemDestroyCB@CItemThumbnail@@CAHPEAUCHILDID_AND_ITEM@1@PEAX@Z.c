/*
 * XREFs of ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z @ 0x18016A550
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z @ 0x1800ECBB4 (--$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z.c)
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z @ 0x18021AF80 (--$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z.c)
 */

__int64 __fastcall CItemThumbnail::s_ChildIdAndItemDestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IChildId>(p, pData);
  SafeRelease<IItem>(p + 1);
  return 1LL;
}
