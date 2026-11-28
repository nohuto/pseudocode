/*
 * XREFs of ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40
 * Callers:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x180067A84 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 * Callees:
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z @ 0x1800256C8 (-GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z.c)
 *     SHAddIconsToCache @ 0x1800679C4 (SHAddIconsToCache.c)
 *     LookupBackIconIndex @ 0x180067F0C (LookupBackIconIndex.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x180067F98 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     IconCache_DoneExtractingIcons @ 0x180067FFC (IconCache_DoneExtractingIcons.c)
 *     ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x180068060 (-IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z.c)
 *     IconCache_AboutToExtractIcons @ 0x18006810C (IconCache_AboutToExtractIcons.c)
 *     SHDefExtractIconW @ 0x18008F3E0 (SHDefExtractIconW.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180092E8C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     AddToBackIconTable @ 0x1800936A0 (AddToBackIconTable.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_StampIcons@@YAXIPEAPEAUHICON__@@@Z @ 0x180275788 (-_StampIcons@@YAXIPEAPEAUHICON__@@@Z.c)
 */

__int64 __fastcall _GetILIndexGivenPXIcon(struct PXICONPARAMS *a1, int *a2)
{
  __int64 v3; // rcx
  int StockImageIndex; // edi
  __int64 result; // rax
  UINT v7; // r8d
  unsigned int v8; // r14d
  __int16 lpVtbl; // cx
  int v10; // ebx
  int v11; // edx
  int v12; // edx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  int v19; // ebx
  __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rax
  HRESULT IconW; // eax
  int FallbackIcon; // eax
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  struct IBindCtx pszIconFile[66]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[264]; // [rsp+260h] [rbp+160h] BYREF

  iIndex = -1;
  v3 = *(_QWORD *)a1;
  uFlags = 0;
  StockImageIndex = -1;
  LOWORD(pszIconFile[0].lpVtbl) = 0;
  LODWORD(result) = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IBindCtx *, __int64, int *, UINT *))(*(_QWORD *)v3 + 24LL))(
                      v3,
                      *((unsigned int *)a1 + 9),
                      pszIconFile,
                      260LL,
                      &iIndex,
                      &uFlags);
  v7 = uFlags;
  v8 = -2147483638;
  lpVtbl = (__int16)pszIconFile[0].lpVtbl;
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( (uFlags & 8) != 0 && LOWORD(pszIconFile[0].lpVtbl) == 42 && !WORD1(pszIconFile[0].lpVtbl) )
    {
      *a2 = iIndex;
      return (unsigned int)result;
    }
LABEL_7:
    if ( (int)result < 0 )
      goto LABEL_31;
    goto LABEL_8;
  }
  if ( (_DWORD)result != -2147483638 )
    goto LABEL_7;
  if ( (*((_BYTE *)a1 + 36) & 0x20) == 0 )
  {
    v10 = -2147467259;
    goto LABEL_31;
  }
LABEL_8:
  if ( !LOWORD(pszIconFile[0].lpVtbl) )
  {
    v7 = uFlags | 8;
    uFlags |= 8u;
  }
  v11 = iIndex;
  *((_QWORD *)a1 + 3) = pszIconFile;
  *((_DWORD *)a1 + 10) = v7;
  *((_DWORD *)a1 + 8) = v11;
  if ( (_DWORD)result )
  {
LABEL_14:
    if ( v10 == 1 )
    {
LABEL_31:
      StockImageIndex = Shell_GetStockImageIndex(SIID_DOCNOASSOC);
      goto LABEL_25;
    }
    goto LABEL_15;
  }
  if ( (v7 & 0x10) == 0 && lpVtbl )
  {
    StockImageIndex = LookupBackIconIndex((unsigned __int16 *)pszIconFile, v11, v7);
    if ( StockImageIndex != -1 )
      goto LABEL_24;
    goto LABEL_14;
  }
LABEL_15:
  v12 = *((_DWORD *)a1 + 9);
  if ( (v12 & 0x20) != 0 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64, int *, UINT *))(**(_QWORD **)a1 + 24LL))(
           *(_QWORD *)a1,
           v12 | 0x40u,
           v29,
           260LL,
           &iIndex,
           &uFlags)
      || (StockImageIndex = LookupBackIconIndex(v29, iIndex, uFlags), StockImageIndex == -1) )
    {
      StockImageIndex = GetFallbackIcon(a1, uFlags, pszIconFile);
    }
    goto LABEL_26;
  }
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 1) = 0LL;
  IconCache_AboutToExtractIcons();
  v14 = Global_WindowsStorage_Untyped_rgshil(v13);
  v16 = Global_WindowsStorage_Untyped_rgshil(v15);
  v17 = IExtractIcon_Extract(
          *(struct IExtractIconW **)a1,
          (const unsigned __int16 *)pszIconFile,
          iIndex,
          (HICON *)a1 + 1,
          (HICON *)a1 + 2,
          *(unsigned __int16 *)(v14 + 48) | (*(unsigned __int16 *)(v16 + 56) << 16));
  v18 = uFlags;
  v19 = v17;
  if ( v17 == 1 && (uFlags & 8) == 0 )
  {
    v20 = Global_WindowsStorage_Untyped_rgshil(uFlags);
    v22 = Global_WindowsStorage_Untyped_rgshil(v21);
    IconW = SHDefExtractIconW(
              (LPCWSTR)pszIconFile,
              iIndex,
              uFlags,
              (HICON *)a1 + 1,
              (HICON *)a1 + 2,
              *(unsigned __int16 *)(v20 + 48) | (*(unsigned __int16 *)(v22 + 56) << 16));
    v18 = uFlags;
    v19 = IconW;
  }
  if ( *((_QWORD *)a1 + 1) )
  {
    if ( !v19 )
    {
      if ( (v18 & 0x3A00) != 0 )
        _StampIcons(v18, (HICON *)a1 + 1);
      StockImageIndex = SHAddIconsToCache((struct PXICONPARAMS *)((char *)a1 + 8));
    }
  }
  else
  {
    v19 = -2147467259;
  }
  IconCache_DoneExtractingIcons(v18);
  _DestroyIcons((HICON *)a1 + 1, 2);
  if ( StockImageIndex == -1 )
  {
    FallbackIcon = GetFallbackIcon(a1, uFlags, pszIconFile);
    v25 = FallbackIcon;
    StockImageIndex = FallbackIcon;
    if ( v19 >= 0 && FallbackIcon != -1 && LOWORD(pszIconFile[0].lpVtbl) && (uFlags & 0x10) == 0 )
    {
      AddToBackIconTable((struct PXICONPARAMS *)((char *)a1 + 8), &v25);
      StockImageIndex = v25;
    }
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
LABEL_24:
  if ( StockImageIndex < 0 )
    goto LABEL_31;
LABEL_25:
  v8 = v10;
LABEL_26:
  *a2 = StockImageIndex;
  return v8;
}
