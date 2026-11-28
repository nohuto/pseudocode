/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18006A82C
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18004F9BC (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ??1?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAA@XZ @ 0x18006A7BC (--1-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveSt.c)
 *     ??1SyncProviderRecycleBinLinks@@UEAA@XZ @ 0x18006C734 (--1SyncProviderRecycleBinLinks@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  void *v4; // r8
  HLOCAL result; // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_DWORD *)(a1 + 4) )
    {
      v4 = v2;
      do
      {
        v2 = v4;
        if ( *((_DWORD *)v4 + 6 * v3) == 1 )
        {
          *((_DWORD *)v4 + 6 * v3) = 2;
          ++*(_DWORD *)(a1 + 8);
          --*(_DWORD *)a1;
          v2 = *(void **)(a1 + 16);
        }
        v3 = (unsigned int)(v3 + 1);
        v4 = v2;
      }
      while ( (unsigned int)v3 < *(_DWORD *)(a1 + 4) );
    }
    result = LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
