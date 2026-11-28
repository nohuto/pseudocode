/*
 * XREFs of ?OnNavigateAway@CPreviewMetadataInner@@UEAAJXZ @ 0x18003E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z @ 0x18004C880 (--$SafeRelease@UIPropertyStoreCache@@@@YAXPEAPEAUIPropertyStoreCache@@@Z.c)
 */

__int64 __fastcall CPreviewMetadataInner::OnNavigateAway(CPreviewMetadataInner *this)
{
  *((_DWORD *)this + 31) = -1;
  SafeRelease<IPropertyStoreCache>((char *)this + 128);
  return 0LL;
}
