/*
 * XREFs of Shell_GetCachedImageIndexW
 * Callers:
 *     ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z
 *     ?_AddSubfolderTryHarderItem@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AEAAJPEAUIExplorerCommand@@PEAUIShellItemArray@@W4ICONSTATE@1@PEAPEAUFOLDERMENUITEMDATA@@@Z
 *     ?_BuildTypeOverlayAdorner@CThumbnailAdornerFactory@@AEAAJPEAUIShellItem2@@PEBGPEAPEAUIImageListImageDecorator@@@Z
 *     ?_GetBitmap@CMenuSFToolbar@@MEAAHHPEAVIBDATA@@H@Z
 *     ?_GetColumnIconIndex@CListViewHost@@AEAAHAEBU_tagpropertykey@@@Z
 *     ?_GetDefaultBrowserTooltipAndIconIndex@CTryHarderItemInternet@@AEAAJPEAPEAGPEAH@Z
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z
 *     ?IconIndex@CAppInfo@@QEAAHXZ
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z
 *     ?Init@ExplorerCommandItem@@QEAAJPEAUIExplorerCommand@@PEAUIUnknown@@PEAUIShellItemArray@@H@Z
 *     ?IsExemptFromPurging@@YA_NH@Z
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z
 *     ?PopulateAndInsertStore@COpenWithMenu@@IEAAJPEAUHMENU__@@@Z
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z
 *     Shell_GetCachedImageIndex
 *     Shell_GetCachedImageIndexA
 *     SHGetIconOverlayIndexW
 *     SHGetStockIconInfo
 * Callees:
 *     ?_IsSHILInited@@YAHXZ
 *     ?ConvertGILtoRE@CRecoveryTable@@SAII@Z
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?LookupHashed@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAHPEBGHIPEAPEAULOOKUP_ENTRY@@@Z
 *     ?LookupHashed@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAHPEBGHIPEAPEAURECOVERY_ENTRY@@@Z
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z
 *     __security_check_cookie
 *     AddToBackIconTable
 *     DSA_GetItemPtr
 *     FindHashItem
 *     McGenEventWrite_EtwEventWriteTransfer
 *     McTemplateU0zd_EtwEventWriteTransfer
 *     memcmp_0
 */

int __stdcall Shell_GetCachedImageIndexW(LPCWSTR pszIconPath, int iIconIndex, UINT uIconFlags)
{
  unsigned __int64 v3; // r15
  _RTL_CRITICAL_SECTION *v6; // rax
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  CIconCache *v11; // rsi
  int v12; // r13d
  struct _HashTable **v13; // rbx
  const WCHAR *FileNameW; // rax
  __int64 v15; // rax
  WCHAR *v16; // rdx
  char *HashItem; // rbx
  UINT v18; // r14d
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // eax
  struct _DSA *v24; // rcx
  int v25; // r13d
  int v26; // r15d
  char *ItemPtr; // rax
  char *v28; // rsi
  int v29; // eax
  bool v30; // zf
  char v31; // al
  const wchar_t *v32; // rbx
  _RTL_CRITICAL_SECTION *v33; // rax
  _DWORD *v35; // rbx
  _DWORD *v36; // rbx
  int v37; // eax
  int v38; // eax
  int v40; // [rsp+34h] [rbp-CCh] BYREF
  const wchar_t *v41; // [rsp+38h] [rbp-C8h]
  int v42; // [rsp+40h] [rbp-C0h]
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v44; // [rsp+58h] [rbp-A8h]
  __int128 v45; // [rsp+68h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-88h]
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+80h] [rbp-80h] BYREF
  WCHAR DestStr[264]; // [rsp+90h] [rbp-70h] BYREF

  v3 = iIconIndex;
  v41 = pszIconPath;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v35 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v35 )
    {
      FileIconInitInternal(1);
      if ( !(unsigned int)_IsSHILInited() )
      {
        return -1;
      }
    }
  }
  v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v6);
  v7 = -1;
  if ( !*(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
    && (v36 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v36 != GetCurrentThreadId())
    || (v11 = g_pIconCache) == 0LL )
  {
    v18 = uIconFlags & 8;
    goto LABEL_32;
  }
  v12 = v3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v9, &IconCache_LookupIcon_Start, v10, 1u, &v47);
  }
  v13 = (struct _HashTable **)*((_QWORD *)v11 + 7);
  FileNameW = PathFindFileNameW(pszIconPath);
  if ( StrCmpICW(FileNameW, L"shell32.dll") )
  {
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( pszIconPath[v15] );
    if ( !LCMapStringW(0x400u, 0x100u, pszIconPath, v15 + 1, DestStr, 260) )
    {
      HashItem = 0LL;
      goto LABEL_12;
    }
    v16 = DestStr;
  }
  else
  {
    v16 = (WCHAR *)L"shell32.dll";
  }
  HashItem = FindHashItem(v13, v16);
LABEL_12:
  v18 = uIconFlags & 8;
  if ( (uIconFlags & 8) == 0 || (uIconFlags & 0x20) != 0 )
  {
    v19 = CRecoveryTable::ConvertGILtoRE(uIconFlags);
    v22 = *((_QWORD *)v11 + 8);
    v23 = v19 | 1;
    v42 = v23;
    if ( HashItem == (char *)v22 )
    {
      if ( (v3 & 0x80000000) == 0LL && v3 < 0xB5 && (word_18072F770[4 * v3 + 3] & 1) != 0 && !word_18072F770[4 * v3 + 2] )
      {
        v12 = -word_18072F770[4 * v3];
      }
      *(_QWORD *)&v43.Size = v22;
      v44 = 0LL;
      v43.Ptr = (unsigned __int16)v23;
      LODWORD(v44) = v12;
      CIconCache::RedirectShell32Icon((struct _HashTable ***)v11, (struct RECOVERY_ENTRY *)&v43);
      v37 = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::LookupHashed(
              (struct _DSA **)v11 + 5,
              *(const struct _ITEMIDLIST_RELATIVE **)&v43.Size,
              v44,
              LOWORD(v43.Ptr));
      goto LABEL_54;
    }
    v7 = -1;
    if ( !HashItem )
    {
      goto LABEL_29;
    }
    v24 = (struct _DSA *)*((_QWORD *)v11 + 5);
    if ( v24 )
    {
      v25 = *(_DWORD *)v24;
    }
    else
    {
      v25 = 0;
    }
    v26 = 0;
    ItemPtr = (char *)DSA_GetItemPtr(v24, 0);
    if ( v25 <= 0 )
    {
LABEL_28:
      LODWORD(v3) = iIconIndex;
      v12 = iIconIndex;
      goto LABEL_29;
    }
    v28 = ItemPtr + 8;
    v29 = iIconIndex;
    while ( 1 )
    {
      if ( *((_DWORD *)v28 + 2) != v29 )
      {
        goto LABEL_20;
      }
      v20 = *((unsigned __int16 *)v28 - 4);
      if ( (_DWORD)v20 != v42 )
      {
        goto LABEL_20;
      }
      v20 = (unsigned int)(v20 & 3) - 1;
      if ( !(_DWORD)v20 )
      {
        break;
      }
      if ( (_DWORD)v20 == 1 )
      {
        v38 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HashItem, 0LL);
        v20 = *((unsigned __int16 *)v28 + 4);
        if ( v38 == (_DWORD)v20 )
        {
          v30 = memcmp_0(HashItem, *(const void **)v28, *((unsigned __int16 *)v28 + 4)) == 0;
LABEL_25:
          if ( v30 )
          {
            v7 = v26;
            goto LABEL_28;
          }
        }
      }
      v29 = iIconIndex;
LABEL_20:
      ++v26;
      v28 += 32;
      if ( v26 >= v25 )
      {
        goto LABEL_28;
      }
    }
    v30 = *(_QWORD *)v28 == (_QWORD)HashItem;
    goto LABEL_25;
  }
  v37 = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::LookupHashed(
          (__int64)v11 + 24,
          (const unsigned __int16 *)HashItem,
          v3,
          uIconFlags);
LABEL_54:
  v7 = v37;
LABEL_29:
  v31 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v20, &IconCache_LookupIcon_Stop, v21, 1u, &v43);
    v31 = BYTE3(Microsoft_Windows_Shell_CoreEnableBits);
  }
  if ( v7 == -1 )
  {
    v32 = v41;
    if ( (v31 & 1) != 0 )
    {
      McTemplateU0zd_EtwEventWriteTransfer(v20, v22, v41, v12);
    }
    goto LABEL_33;
  }
LABEL_32:
  v32 = v41;
LABEL_33:
  v33 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v33);
  v40 = v7;
  if ( v7 == -1 && (!v18 || (uIconFlags & 0x20) != 0) )
  {
    *(_QWORD *)&v44 = v32;
    v45 = 0LL;
    *((_QWORD *)&v44 + 1) = (unsigned int)v3;
    LODWORD(v45) = uIconFlags;
    v43 = 0LL;
    v46 = 0LL;
    AddToBackIconTable((__int64)&v43, (__int64)&v40);
    return v40;
  }
  return v7;
}
