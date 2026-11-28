/*
 * XREFs of ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x18000D454
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x18000DAC8 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18000F9BC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802B7CB4 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 */

__int64 __fastcall GetFallbackIcon(struct PXICONPARAMS *a1, __int16 a2, struct IBindCtx *a3)
{
  const struct _ITEMIDLIST_RELATIVE *v4; // rdx
  IShellFolder *v6; // rcx
  unsigned int StockApplicationIconWithStamp; // edi
  enum SHSTOCKICONID v9; // ebx
  const WCHAR *ExtensionW; // r15
  const WCHAR *v11; // rsi
  __int64 v12; // rcx
  UINT v14; // ecx
  unsigned int v15; // [rsp+68h] [rbp+10h] BYREF

  v4 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a1 + 7);
  v6 = (IShellFolder *)*((_QWORD *)a1 + 6);
  v15 = 0;
  StockApplicationIconWithStamp = -1;
  _GetAttributesFromFolderAndIDList(v6, v4, a3, 0x24002000u, &v15);
  v9 = SIID_DOCASSOC;
  if ( (a2 & 1) == 0 )
  {
    v9 = SIID_APPLICATION;
    if ( (a2 & 2) != 0 )
    {
      ExtensionW = PathFindExtensionW((LPCWSTR)a3);
      v11 = L".cmd";
      while ( lstrcmpiW(ExtensionW, v11) )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( v11[v12] );
        v11 += v12 + 1;
        if ( !*v11 )
          goto LABEL_8;
      }
      if ( (*((_DWORD *)a1 + 9) & 0x8000) == 0 )
      {
        v14 = 512;
        if ( (a2 & 0x200) == 0 )
        {
          if ( (v15 & 0x2000) != 0 )
          {
            v14 = (unsigned int)EdpGetIsManaged() != 0 ? 0x2000 : 2048;
          }
          else
          {
            if ( (v15 & 0x4000000) == 0 )
              goto LABEL_11;
            v14 = 4096;
          }
        }
        StockApplicationIconWithStamp = GetStockApplicationIconWithStamp(v14);
      }
LABEL_11:
      if ( StockApplicationIconWithStamp != -1 )
        return StockApplicationIconWithStamp;
      return (unsigned int)Shell_GetStockImageIndex(v9);
    }
LABEL_8:
    v9 = (v15 & 0x20000000) != 0 ? SIID_FOLDER : SIID_DOCNOASSOC;
  }
  return (unsigned int)Shell_GetStockImageIndex(v9);
}
