/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18004EFD8
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18002A7E0 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18002FE00 (-Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18004EFA0 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x18004F5B0 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x180172350 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18047EFC0 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18047F040 (-OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18047F0E0 (-OnSelectionChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x18047F100 (-OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180484D04 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004ED24 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004F440 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800FA774 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1801723C8 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047F608 (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18047FA50 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x18047FDA8 (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  HRESULT WorkItem; // edi
  int (__fastcall ***v8)(_QWORD, GUID *, void **); // rcx
  int v9; // r14d
  int v10; // esi
  unsigned int v11; // edi
  __int128 *v12; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v16[4]; // [rsp+50h] [rbp-39h] BYREF
  int v17; // [rsp+60h] [rbp-29h]
  __int128 v18; // [rsp+64h] [rbp-25h]
  CPreviewThumbnailInner *v19; // [rsp+78h] [rbp-11h]
  struct IShellItemArray *v20; // [rsp+80h] [rbp-9h]
  int MaxImageCount; // [rsp+88h] [rbp-1h]
  struct IShellItemArray *v22; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v23[8]; // [rsp+98h] [rbp+Fh] BYREF

  if ( *((_DWORD *)this + 70)
    || *((_DWORD *)this + 76) && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this + 27))
    || !*((_DWORD *)this + 76) && (unsigned int)IsPreviewPaneVisible(*((struct IUnknown **)this + 27)) )
  {
    v8 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 41);
    if ( v8 )
    {
      if ( (**v8)(v8, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 32LL))(*((_QWORD *)this + 41), 0LL);
      ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 328);
    }
    v22 = 0LL;
    v9 = 0;
    v10 = 0;
    pv[0] = 0LL;
    if ( *((_DWORD *)this + 70)
      || (int)_GetSaveDialogThumbnailTarget(*((struct IUnknown **)this + 27), (struct _ITEMIDLIST_ABSOLUTE **)pv) < 0 )
    {
      ppvOut = 0LL;
      WorkItem = IUnknown_QueryService(
                   *((IUnknown **)this + 27),
                   &IID_IFolderView,
                   &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                   &ppvOut);
      if ( WorkItem >= 0 )
      {
        v11 = *((_DWORD *)this + 76) != 0 ? 1 : -2147483647;
        if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v11, v23) < 0
          || (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v11,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v22) < 0 )
        {
          v9 = 1;
          WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( WorkItem >= 0 )
          {
            WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v22);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 27), (unsigned int *)&ppidl);
          v16[0] = (_DWORD)ppidl;
          v16[1] = a2;
          v16[2] = a3;
          v16[3] = *((_DWORD *)this + 69);
          v17 = *((_DWORD *)this + 76);
          v12 = (__int128 *)&TOID_VerticalDevirtualizeSelectionTask;
          if ( !v17 )
            v12 = (__int128 *)&TOID_HorizontalDevirtualizeSelectionTask;
          v18 = *v12;
          v19 = this;
          v20 = v22;
          MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
          WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                       this,
                       (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v16);
          if ( WorkItem >= 0 )
            v10 = 1;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
    }
    else
    {
      WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, &v22);
      CoTaskMemFree(pv[0]);
    }
    if ( WorkItem >= 0 && !v10 )
      WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, v22, v9, a2, a3);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v22);
  }
  else
  {
    *((_DWORD *)this + 68) = 1;
    return 0;
  }
  return (unsigned int)WorkItem;
}
