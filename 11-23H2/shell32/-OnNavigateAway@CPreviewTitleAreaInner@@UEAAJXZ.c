/*
 * XREFs of ?OnNavigateAway@CPreviewTitleAreaInner@@UEAAJXZ @ 0x18006E400
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x180046364 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaInner::OnNavigateAway(CPreviewTitleAreaInner *this)
{
  *((_DWORD *)this + 18) = -1;
  SafeRelease<IPropertyStoreCache>((__int64 *)this + 10);
  return 0LL;
}
