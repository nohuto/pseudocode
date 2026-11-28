/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800237D0
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x180022AA0 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1800236C0 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x18004F2E0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180487E10 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x180487E50 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x180023A50 (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x18004ED24 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800FA774 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x180162B74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180172C0A (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneModuleInner::_Update(IUnknown **this)
{
  unsigned int updated; // esi
  int v3; // edi
  IUnknown *v5; // rcx
  unsigned int v6; // [rsp+30h] [rbp-40h] BYREF
  IUnknown **v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  unsigned int v9; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  updated = 0;
  if ( this[33] && this[36] )
  {
    v3 = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_6;
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v10) >= 0 )
    {
      v3 = 0;
      v5 = this[35];
      if ( v5 )
      {
        ((void (__fastcall *)(IUnknown *, _QWORD))v5->lpVtbl[1].AddRef)(v5, 0LL);
        ATL::CComPtr<ITipAutoCompleteClient>::Release(this + 35);
      }
      IUnknown_GetCurrentBrowserProgressSession(this[27], &v9);
      v6 = v9;
      v7 = this;
      v8 = v10;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(
                  (CReadingPaneModuleInner *)this,
                  (const struct READINGPANE_UPDATE_PARAMS *)&v6);
      *((_DWORD *)this + 74) = IsReadingPaneVisible(this[27]);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
    if ( v3 )
    {
LABEL_6:
      *((_DWORD *)this + 74) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets(this, 0LL, 0LL, 0LL);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&ppvOut);
  }
  return updated;
}
