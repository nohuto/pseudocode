/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180013720
 * Callers:
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18001363C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18002F4E0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180073440 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     SHGetIconOverlayIndexW @ 0x1801AB7B0 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801AFC40 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1801B66EA (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D3A40 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D3E6C (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802B7B14 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     SHGetStockIconInfo @ 0x1802B9F30 (SHGetStockIconInfo.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802E0274 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x1802E90D8 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x180318030 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x180318040 (Shell_GetCachedImageIndexA.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180351F60 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180377AD0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378208 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378AD4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18038D3D8 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395630 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180437E30 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x180450690 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1804A60CC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A6B4C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804C1B6C (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18052FAF4 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x1805644F4 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180586F40 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C140C (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1805E8A34 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x180621C14 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x180622174 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180670C5C (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1806809C0 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     AddToBackIconTable @ 0x180011A9C (AddToBackIconTable.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x180011F84 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800139B4 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x180059DC8 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18005C888 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18006FFD8 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180071DCC (-_IsSHILInited@@YAHXZ.c)
 *     FindHashItem @ 0x180071F70 (FindHashItem.c)
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18031F20C (McTemplateU0zd_EtwEventWriteTransfer.c)
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  unsigned __int64 v3; // r15
  _RTL_CRITICAL_SECTION *v6; // rax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  CIconCache *v10; // rsi
  unsigned int v11; // r13d
  struct _HashTable **v12; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v14; // rax
  WCHAR *v15; // rdx
  const struct _ITEMIDLIST_RELATIVE *HashItem; // rbx
  UINT v17; // r14d
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  const struct _ITEMIDLIST_RELATIVE *v21; // rdx
  int v22; // eax
  struct _DSA *v23; // rcx
  int v24; // r13d
  int v25; // r15d
  char *ItemPtr; // rax
  char *v27; // rsi
  int v28; // eax
  bool v29; // zf
  char v30; // al
  LPCWSTR v31; // rbx
  _RTL_CRITICAL_SECTION *v32; // rax
  _DWORD *v34; // rbx
  _DWORD *v35; // rbx
  int v36; // eax
  unsigned int v37; // eax
  LPWSTR lpDestStr; // [rsp+20h] [rbp-E0h]
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  LPCWSTR v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+40h] [rbp-C0h]
  __int128 v43; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+58h] [rbp-A8h]
  __int128 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-88h]
  char v47; // [rsp+80h] [rbp-80h] BYREF
  WCHAR DestStr[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = iIconIndex;
  v41 = pszIconPath;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v34 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v34 )
    {
      FileIconInitInternal(1LL);
      if ( !(unsigned int)_IsSHILInited() )
        return -1;
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( !*(_DWORD *)Global_WindowsStorage_fEndInitialized()
    && (v35 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v35 != GetCurrentThreadId())
    || (v10 = g_pIconCache) == 0LL )
  {
    v17 = uIconFlags & 8;
    goto LABEL_32;
  }
  v11 = v3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    lpDestStr = (LPWSTR)&v47;
    McGenEventWrite_EtwEventWriteTransfer(v8, &IconCache_LookupIcon_Start, v9, 1LL);
  }
  v12 = (struct _HashTable **)*((_QWORD *)v10 + 7);
  FileNameW = PathFindFileNameW(pszIconPath);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( pszIconPath[v14] );
    if ( !LCMapStringW(0x400u, 0x100u, pszIconPath, v14 + 1, DestStr, 260) )
    {
      HashItem = 0LL;
      goto LABEL_12;
    }
    v15 = DestStr;
  }
  else
  {
    v15 = (WCHAR *)L"shell32.dll";
  }
  HashItem = (const struct _ITEMIDLIST_RELATIVE *)FindHashItem(v12, v15);
LABEL_12:
  v17 = uIconFlags & 8;
  if ( (uIconFlags & 8) == 0 || (uIconFlags & 0x20) != 0 )
  {
    v18 = CRecoveryTable::ConvertGILtoRE(uIconFlags);
    v21 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)v10 + 8);
    v22 = v18 | 1;
    v42 = v22;
    if ( HashItem == v21 )
    {
      if ( (v3 & 0x80000000) == 0LL && v3 < 0xB5 && (word_18072F770[4 * v3 + 3] & 1) != 0 && !word_18072F770[4 * v3 + 2] )
        v11 = -word_18072F770[4 * v3];
      *((_QWORD *)&v43 + 1) = v21;
      v44 = 0LL;
      *(_QWORD *)&v43 = (unsigned __int16)v22;
      LODWORD(v44) = v11;
      CIconCache::RedirectShell32Icon(v10, (struct RECOVERY_ENTRY *)&v43);
      v36 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
              (struct _DSA **)v10 + 5,
              *((const struct _ITEMIDLIST_RELATIVE **)&v43 + 1),
              v44,
              (unsigned __int16)v43);
      goto LABEL_54;
    }
    v7 = -1;
    if ( !HashItem )
      goto LABEL_29;
    v23 = (struct _DSA *)*((_QWORD *)v10 + 5);
    if ( v23 )
      v24 = *(_DWORD *)v23;
    else
      v24 = 0;
    v25 = 0;
    ItemPtr = (char *)DSA_GetItemPtr(v23, 0);
    if ( v24 <= 0 )
    {
LABEL_28:
      LODWORD(v3) = iIconIndex;
      v11 = iIconIndex;
      goto LABEL_29;
    }
    v27 = ItemPtr + 8;
    v28 = iIconIndex;
    while ( 1 )
    {
      if ( *((_DWORD *)v27 + 2) != v28 )
        goto LABEL_20;
      v19 = *((unsigned __int16 *)v27 - 4);
      if ( (_DWORD)v19 != v42 )
        goto LABEL_20;
      v19 = (unsigned int)(v19 & 3) - 1;
      if ( !(_DWORD)v19 )
        break;
      if ( (_DWORD)v19 == 1 )
      {
        v37 = ILGetSizeAndDepth(HashItem, 0LL);
        v19 = *((unsigned __int16 *)v27 + 4);
        if ( v37 == (_DWORD)v19 )
        {
          v29 = memcmp_0(HashItem, *(const void **)v27, *((unsigned __int16 *)v27 + 4)) == 0;
LABEL_25:
          if ( v29 )
          {
            v7 = v25;
            goto LABEL_28;
          }
        }
      }
      v28 = iIconIndex;
LABEL_20:
      ++v25;
      v27 += 32;
      if ( v25 >= v24 )
        goto LABEL_28;
    }
    v29 = *(_QWORD *)v27 == (_QWORD)HashItem;
    goto LABEL_25;
  }
  v36 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
          (char *)v10 + 24,
          HashItem,
          (unsigned int)v3,
          uIconFlags,
          lpDestStr);
LABEL_54:
  v7 = v36;
LABEL_29:
  v30 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v19, &IconCache_LookupIcon_Stop, v20, 1LL);
    v30 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v7 == -1 )
  {
    v31 = v41;
    if ( (v30 & 1) != 0 )
      McTemplateU0zd_EtwEventWriteTransfer(v19, v21, v41, v11);
    goto LABEL_33;
  }
LABEL_32:
  v31 = v41;
LABEL_33:
  v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v32);
  v40 = v7;
  if ( v7 == -1 && (!v17 || (uIconFlags & 0x20) != 0) )
  {
    *(_QWORD *)&v44 = v31;
    v45 = 0LL;
    *((_QWORD *)&v44 + 1) = (unsigned int)v3;
    LODWORD(v45) = uIconFlags;
    v43 = 0LL;
    v46 = 0LL;
    AddToBackIconTable((struct ADDICONSINFO *)&v43, &v40);
    return v40;
  }
  return v7;
}
