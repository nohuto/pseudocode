/*
 * XREFs of SHGetImageList
 * Callers:
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z
 *     CreateBitmapFromIcon
 *     GetIconFromItem
 *     GetStockIconIndexAndSystemIL
 * Callees:
 *     ?_IsSHILInited@@YAHXZ
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     FileIconInit
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  _RTL_CRITICAL_SECTION *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HRESULT v9; // eax
  HRESULT v10; // ebx
  _RTL_CRITICAL_SECTION *v11; // rax
  __int64 v13; // rax
  _DWORD *v14; // rbx

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid()
    || (v14 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v14)
    || (FileIconInit(1), (unsigned int)_IsSHILInited()) )
  {
    v6 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v6);
    if ( (_DWORD)v5 == -1 )
    {
      v9 = SHCreateGangedSysImageList(riid, ppvObj);
    }
    else
    {
      if ( (unsigned int)v5 > 5 )
      {
        v10 = -2147024809;
        goto LABEL_5;
      }
      _mm_lfence();
      v13 = Global_WindowsStorage_Untyped_rgshil(v8, v7);
      v9 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v13 + 8 * v5))(
             *(_QWORD *)(v13 + 8 * v5),
             riid,
             ppvObj);
    }
    v10 = v9;
LABEL_5:
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v11);
    return v10;
  }
  return -2147024882;
}
