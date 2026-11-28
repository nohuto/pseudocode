/*
 * XREFs of SHGetImageList @ 0x1800932B0
 * Callers:
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180016954 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x180040D1C (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800E21EC (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E8130 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x1800EC310 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1800F91E4 (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     GetStockIconIndexAndSystemIL @ 0x180164FFA (GetStockIconIndexAndSystemIL.c)
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180169680 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x180174730 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802D0F20 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x18030443C (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x180305598 (-_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18049D738 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1805911B0 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetIconFromItem @ 0x1805A60FC (GetIconFromItem.c)
 *     ?_UpdateIconSize@CSFToolbar@@MEAAHIH@Z @ 0x1805C7BD0 (-_UpdateIconSize@CSFToolbar@@MEAAHIH@Z.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     _GetProcFromComCtl32 @ 0x1800BF8D8 (_GetProcFromComCtl32.c)
 *     FileIconInit @ 0x1800CD230 (FileIconInit.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  __int64 v5; // rdi
  __int64 v6; // rcx
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  __int64 (__fastcall *v9)(GUID *, _QWORD, GUID *, __int64 *); // rax
  HRESULT v10; // ebx
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int); // rsi
  unsigned int v12; // edi
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // rbx
  _RTL_CRITICAL_SECTION *v20; // rax
  __int64 v22; // rax
  _DWORD *v23; // rbx
  __int64 v24; // [rsp+40h] [rbp-78h] BYREF
  __int64 v25; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v26[6]; // [rsp+50h] [rbp-68h] BYREF

  *ppvObj = 0LL;
  v5 = iImageList;
  if ( !*(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
  {
    v23 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
    if ( GetCurrentThreadId() != *v23 )
    {
      FileIconInit(1LL);
      if ( !(unsigned int)_IsSHILInited() )
        return -2147024882;
    }
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6);
  EnterCriticalSection(v7);
  if ( (_DWORD)v5 == -1 )
  {
    *ppvObj = 0LL;
    v9 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180755B80;
    if ( qword_180755B80 == -1 )
    {
      GetProcFromComCtl32(&qword_180755B80, "ImageList_CoCreateInstance");
      v9 = (__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))qword_180755B80;
    }
    if ( v9 )
    {
      v10 = v9(&CLSID_GangImageList, 0LL, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v24);
      if ( v10 >= 0 )
      {
        v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD, int))(*(_QWORD *)v24 + 328LL);
        v12 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
        v14 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v13) + 52);
        v16 = Global_WindowsStorage_Untyped_rgshil(v15);
        v10 = v11(v24, *(unsigned int *)(v16 + 48), v14, v12, 0, 32);
        if ( v10 >= 0 )
        {
          v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v24)(
                  v24,
                  &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
                  &v25);
          if ( v10 >= 0 )
          {
            v18 = 0;
            v19 = 0LL;
            do
            {
              ++v18;
              v17 = *(_QWORD *)(v19 * 8 + Global_WindowsStorage_Untyped_rgshil(v17));
              v26[v19++] = v17;
            }
            while ( v18 < 6 );
            v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *))(*(_QWORD *)v25 + 24LL))(v25, 6LL, v26);
            if ( v10 >= 0 )
              v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v25)(v25, riid, ppvObj);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
    }
    else
    {
      v10 = -2147467259;
    }
  }
  else if ( (unsigned int)v5 > 5 )
  {
    v10 = -2147024809;
  }
  else
  {
    _mm_lfence();
    v22 = Global_WindowsStorage_Untyped_rgshil(v8);
    v10 = (***(__int64 (__fastcall ****)(_QWORD, const IID *const, void **))(v22 + 8 * v5))(
            *(_QWORD *)(v22 + 8 * v5),
            riid,
            ppvObj);
  }
  v20 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8);
  LeaveCriticalSection(v20);
  return v10;
}
