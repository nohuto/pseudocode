/*
 * XREFs of ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1805DD5CC
 * Callers:
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x1806B1B40 (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@PEAVBannerData@Banners.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1806B5B70 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCaseInsensitiveStringCompare::CompareKey(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
