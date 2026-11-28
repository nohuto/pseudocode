/*
 * XREFs of ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18001E83C
 * Callers:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x180012494 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     ?_LookupFileClassInt@@YAHPEBGH@Z @ 0x18002221C (-_LookupFileClassInt@@YAHPEBGH@Z.c)
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x1800273C8 (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@V?$CDefaultHashPolicy@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@V?$CDefaultKeyCompare@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBW4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x180039FE8 (-s_LookupEntry@-$CSimpleHashTable@W4TemplateVersion@Banners@FileExplorer@Windows@Microsoft@@PEAV.c)
 *     ?_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z @ 0x1800C2034 (-_GetFolderTypeDescription@@YAJU_GUID@@PEAPEAUIFolderTypeDescription@@@Z.c)
 *     ?FileClassCalculateHashKeyCallback@@YAIPEBEII@Z @ 0x180173DF0 (-FileClassCalculateHashKeyCallback@@YAIPEBEII@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAVElement@DirectUI@@@Z @ 0x1804A5C8C (-s_LookupEntry@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@SyncProviderRecycleBinLi.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x1805A6740 (-GetQueryId@@YAKPEBG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CalculateZobelHash(unsigned __int8 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r10
  unsigned int i; // eax
  int v4; // r9d

  v2 = 0LL;
  for ( i = 314159269; v2 < a2; i ^= (i >> 2) + 2080 * i + v4 )
    v4 = a1[v2++];
  return i & 0x7FFFFFFF;
}
