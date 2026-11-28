/*
 * XREFs of Shell_GetCachedImageIndexW @ 0x180010610
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18000F9BC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18001052C (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180098B70 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     SHGetIconOverlayIndexW @ 0x1801AB340 (SHGetIconOverlayIndexW.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1801AF7D0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1801B627A (-_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D35D0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z @ 0x1801D39FC (-_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListI.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x1802B7CB4 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     SHGetStockIconInfo @ 0x1802BA0D0 (SHGetStockIconInfo.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802E0A64 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z @ 0x1802E98C8 (-_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z.c)
 *     Shell_GetCachedImageIndex @ 0x180318820 (Shell_GetCachedImageIndex.c)
 *     Shell_GetCachedImageIndexA @ 0x180318830 (Shell_GetCachedImageIndexA.c)
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180352750 (-_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803782E0 (-_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180378A18 (-_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803792E4 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18038DBF8 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395E50 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180438650 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z @ 0x180450EB0 (-Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z.c)
 *     ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1804A69BC (-IconIndex@CAppInfo@@QEAAHXZ.c)
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z @ 0x1804A743C (-PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z @ 0x1804C21FC (-_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTA.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x180530194 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180564DD4 (-_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180587820 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C1D1C (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1805E9434 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x180622664 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x180622BC4 (-_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18067169C (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180681400 (-_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x18000E980 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z @ 0x18000FD24 (-LookupHashed@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTR.c)
 *     AddToBackIconTable @ 0x18000FEEC (AddToBackIconTable.c)
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z @ 0x1800108A4 (-ConvertGILtoRE@CRecoveryTable@@SAII@Z.c)
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z @ 0x18005B868 (-LookupHashed@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180071D2C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x18007293C (-_IsSHILInited@@YAHXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     FindHashItem @ 0x1800C5970 (FindHashItem.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     McTemplateU0zd_EtwEventWriteTransfer @ 0x18031F9FC (McTemplateU0zd_EtwEventWriteTransfer.c)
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
  int v39; // [rsp+34h] [rbp-CCh] BYREF
  LPCWSTR v40; // [rsp+38h] [rbp-C8h]
  int v41; // [rsp+40h] [rbp-C0h]
  __int128 v42; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v43; // [rsp+58h] [rbp-A8h]
  __int128 v44; // [rsp+68h] [rbp-98h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  char v46[16]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR DestStr[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = iIconIndex;
  v40 = pszIconPath;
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
    McGenEventWrite_EtwEventWriteTransfer(v8, &IconCache_LookupIcon_Start, v9, 1LL, v46);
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
    v41 = v22;
    if ( HashItem == v21 )
    {
      if ( (v3 & 0x80000000) == 0LL && v3 < 0xB5 && (word_18072A8C0[4 * v3 + 3] & 1) != 0 && !word_18072A8C0[4 * v3 + 2] )
        v11 = -word_18072A8C0[4 * v3];
      *((_QWORD *)&v42 + 1) = v21;
      v43 = 0LL;
      *(_QWORD *)&v42 = (unsigned __int16)v22;
      LODWORD(v43) = v11;
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v10, (struct RECOVERY_ENTRY *)&v42);
      v36 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
              (struct _DSA **)v10 + 5,
              *((const struct _ITEMIDLIST_RELATIVE **)&v42 + 1),
              v43,
              (unsigned __int16)v42);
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
      if ( (_DWORD)v19 != v41 )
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
  v36 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed((char *)v10 + 24, HashItem, (unsigned int)v3, uIconFlags);
LABEL_54:
  v7 = v36;
LABEL_29:
  v30 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v19, &IconCache_LookupIcon_Stop, v20, 1LL, &v42);
    v30 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v7 == -1 )
  {
    v31 = v40;
    if ( (v30 & 1) != 0 )
      McTemplateU0zd_EtwEventWriteTransfer(v19, v21, v40, v11);
    goto LABEL_33;
  }
LABEL_32:
  v31 = v40;
LABEL_33:
  v32 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v32);
  v39 = v7;
  if ( v7 == -1 && (!v17 || (uIconFlags & 0x20) != 0) )
  {
    *(_QWORD *)&v43 = v31;
    v44 = 0LL;
    *((_QWORD *)&v43 + 1) = (unsigned int)v3;
    LODWORD(v44) = uIconFlags;
    v42 = 0LL;
    v45 = 0LL;
    AddToBackIconTable((struct ADDICONSINFO *)&v42, &v39);
    return v39;
  }
  return v7;
}
