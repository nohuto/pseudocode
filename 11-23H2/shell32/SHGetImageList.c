/*
 * XREFs of SHGetImageList @ 0x1800854E0
 * Callers:
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800197B0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18002E9E0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18002EB58 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18002F278 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18006C3E0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x1801A3A50 (GetStockIconIndexAndSystemIL.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1801B03D0 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801D33B0 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180328EE0 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x180357B30 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180358AE0 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18052FAF4 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1805A78FC (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18063F470 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetIconFromItem @ 0x18065374C (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x180674DA0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x180071DCC (-_IsSHILInited@@YAHXZ.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800855BC (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     FileIconInit @ 0x180317E10 (FileIconInit.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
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
    || (FileIconInit(1LL), (unsigned int)_IsSHILInited()) )
  {
    v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
    EnterCriticalSection(v7);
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
      v13 = Global_WindowsStorage_Untyped_rgshil(v8);
      v9 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v13 + 8 * v5))(
             *(_QWORD *)(v13 + 8 * v5),
             riid,
             ppvObj);
    }
    v10 = v9;
LABEL_5:
    v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
    LeaveCriticalSection(v11);
    return v10;
  }
  return -2147024882;
}
