/*
 * XREFs of ?s_ChildIdAndItemDestroyCB@CItemThumbnail@@CAHPEAUCHILDID_AND_ITEM@1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIChildId@@@@YAXPEAPEAUIChildId@@@Z
 *     ??$SafeRelease@UIItem@@@@YAXPEAPEAUIItem@@@Z
 */

__int64 __fastcall CItemThumbnail::s_ChildIdAndItemDestroyCB(__int64 *p, void *pData)
{
  SafeRelease<IChildId>(p);
  SafeRelease<IItem>(p + 1);
  return 1LL;
}
