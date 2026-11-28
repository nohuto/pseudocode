/*
 * XREFs of ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180016558
 * Callers:
 *     ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180013280 (-Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z.c)
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1800164F0 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x180058F50 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180063D90 (-Invoke@CPreviewThumbnailInner@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1801CC3C0 (-OnEvent@CPreviewThumbnailInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1801CC4C0 (-OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1801CC540 (-OnSelectionChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18050E5E0 (-OnFolderChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z @ 0x18050E600 (-OnTypeChange@CPreviewThumbnailInner@@UEAAJPEAUIFileDialog@@@Z.c)
 *     ?_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z @ 0x180514510 (-_SetItemsShowingMode@CPreviewMetadataInner@@AEAAXW4PREVIEWMETADATA_MODE@1@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180012BE4 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180066454 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18019F704 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1801CC558 (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18050E530 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18050EB3C (-_GetSaveDialogThumbnailTarget@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z @ 0x18050EFA0 (-_QueueUpFetchWorkItem@CPreviewThumbnailInner@@AEAAJAEBUSELECTION_DEVIRTUALIZATION_PARAMS@@@Z.c)
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x18050F2FC (-_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewThumbnailInner::_UpdateItems(CPreviewThumbnailInner *this, int a2, int a3)
{
  struct IUnknown **v6; // rdi
  HRESULT WorkItem; // edi
  int (__fastcall ***v9)(_QWORD, GUID *, void **); // rcx
  int v10; // r14d
  int v11; // esi
  unsigned int v12; // edi
  __int128 *v13; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv[2]; // [rsp+40h] [rbp-49h] BYREF
  _DWORD v17[4]; // [rsp+50h] [rbp-39h] BYREF
  int v18; // [rsp+60h] [rbp-29h]
  __int128 v19; // [rsp+64h] [rbp-25h]
  CPreviewThumbnailInner *v20; // [rsp+78h] [rbp-11h]
  struct IShellItemArray *v21; // [rsp+80h] [rbp-9h]
  int MaxImageCount; // [rsp+88h] [rbp-1h]
  struct IShellItemArray *v23; // [rsp+90h] [rbp+7h] BYREF
  _BYTE v24[8]; // [rsp+98h] [rbp+Fh] BYREF

  if ( *((_DWORD *)this + 70)
    || (v6 = (struct IUnknown **)((char *)this + 216), *((_DWORD *)this + 76))
    && (unsigned int)IsReadingPaneVisible(*v6)
    || !*((_DWORD *)this + 76) && IsPreviewPaneVisible(*v6) )
  {
    v9 = (int (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 41);
    if ( v9 )
    {
      if ( (**v9)(v9, &GUID_b46d8745_436d_40be_8678_d564ec183b0b, &ppvOut) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 24LL))(ppvOut);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 41) + 32LL))(*((_QWORD *)this + 41), 0LL);
      ATL::CComPtr<ITipAutoCompleteClient>::Release((char *)this + 328);
    }
    v23 = 0LL;
    v10 = 0;
    v11 = 0;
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
        v12 = *((_DWORD *)this + 76) != 0 ? 1 : -2147483647;
        if ( (*(int (__fastcall **)(void *, _QWORD, _BYTE *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v12, v24) < 0
          || (*(int (__fastcall **)(void *, _QWORD, GUID *, struct IShellItemArray **))(*(_QWORD *)ppvOut + 64LL))(
               ppvOut,
               v12,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               &v23) < 0 )
        {
          v10 = 1;
          WorkItem = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
          if ( WorkItem >= 0 )
          {
            WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v23);
            CoTaskMemFree(ppidl);
          }
        }
        else
        {
          IUnknown_GetCurrentBrowserProgressSession(*((struct IUnknown **)this + 27), (unsigned int *)&ppidl);
          v17[0] = (_DWORD)ppidl;
          v17[1] = a2;
          v17[2] = a3;
          v17[3] = *((_DWORD *)this + 69);
          v18 = *((_DWORD *)this + 76);
          v13 = (__int128 *)&TOID_VerticalDevirtualizeSelectionTask;
          if ( !v18 )
            v13 = (__int128 *)&TOID_HorizontalDevirtualizeSelectionTask;
          v19 = *v13;
          v20 = this;
          v21 = v23;
          MaxImageCount = CPreviewThumbnailInner::_GetMaxImageCount(this);
          WorkItem = CPreviewThumbnailInner::_QueueUpFetchWorkItem(
                       this,
                       (const struct SELECTION_DEVIRTUALIZATION_PARAMS *)v17);
          if ( WorkItem >= 0 )
            v11 = 1;
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
    }
    else
    {
      WorkItem = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, pv, &v23);
      CoTaskMemFree(pv[0]);
    }
    if ( WorkItem >= 0 && !v11 )
      WorkItem = CPreviewThumbnailInner::_SetAndFetch(this, v23, v10, a2, a3);
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v23);
  }
  else
  {
    *((_DWORD *)this + 68) = 1;
    return 0;
  }
  return (unsigned int)WorkItem;
}
