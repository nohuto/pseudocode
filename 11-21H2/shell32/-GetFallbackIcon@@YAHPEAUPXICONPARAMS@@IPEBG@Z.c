/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1800256C8
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x18002272C (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x180274934 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, struct IBindCtx *a3)
{
  unsigned int StockApplicationIconWithStamp; // edi
  enum SHSTOCKICONID v7; // esi
  int v8; // ebx
  LPWSTR ExtensionW; // rax
  const WCHAR *v10; // rbp
  const WCHAR *v11; // r12
  __int64 v12; // rax
  UINT v14; // ecx

  StockApplicationIconWithStamp = -1;
  v7 = SIID_DOCASSOC;
  v8 = SHGetAttributesWithBindCtx(
         *((IShellFolder **)a1 + 6),
         *((const struct _ITEMIDLIST_RELATIVE **)a1 + 7),
         a3,
         603987968);
  if ( (a2 & 1) == 0 )
  {
    v7 = SIID_APPLICATION;
    if ( (a2 & 2) != 0 )
    {
      ExtensionW = PathFindExtensionW((LPCWSTR)a3);
      v10 = L".cmd";
      v11 = ExtensionW;
      while ( lstrcmpiW(v11, v10) )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v10[v12] );
        v10 += v12 + 1;
        if ( !*v10 )
          goto LABEL_8;
      }
      if ( (*((_DWORD *)a1 + 9) & 0x8000) == 0 )
      {
        v14 = 512;
        if ( (a2 & 0x200) == 0 )
        {
          if ( (v8 & 0x2000) != 0 )
          {
            v14 = (unsigned int)EdpGetIsManaged() != 0 ? 0x2000 : 2048;
          }
          else
          {
            if ( (v8 & 0x4000000) == 0 )
              goto LABEL_11;
            v14 = 4096;
          }
        }
        StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v14);
      }
LABEL_11:
      if ( StockApplicationIconWithStamp != -1 )
        return StockApplicationIconWithStamp;
      return (unsigned int)Shell_GetStockImageIndex(v7);
    }
LABEL_8:
    v7 = (v8 & 0x20000000) != 0 ? SIID_FOLDER : SIID_DOCNOASSOC;
  }
  return (unsigned int)Shell_GetStockImageIndex(v7);
}
