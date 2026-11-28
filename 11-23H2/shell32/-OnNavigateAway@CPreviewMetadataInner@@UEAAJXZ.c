/*
 * XREFs of ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x18006E430
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x180046364 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnNavigateAway(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 31) = -1;
  SafeRelease<IPropertyStoreCache>((__int64 *)this + 16);
  return 0LL;
}
