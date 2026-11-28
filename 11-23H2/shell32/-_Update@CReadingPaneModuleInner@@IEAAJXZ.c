/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x18001BAC4
 * Callers:
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x1800171F0 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ @ 0x18001B840 (-LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x18001BA90 (-OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801CDB60 (-OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ @ 0x1801CDBA0 (-OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z @ 0x18001BC5C (-_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800676FC (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x1800A0EE0 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ @ 0x1801246F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x18019FB74 (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x1801CDEF6 (-_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z.c)
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x18050DEA0 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CReadingPaneModuleInner::_Update(IUnknown **this)
{
  unsigned int updated; // edi
  int v3; // esi
  IUnknown *v4; // rcx
  unsigned int v6; // [rsp+30h] [rbp-40h] BYREF
  IUnknown **v7; // [rsp+38h] [rbp-38h]
  __int64 v8; // [rsp+40h] [rbp-30h]
  unsigned int v9; // [rsp+48h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-18h] BYREF

  updated = 0;
  if ( this[33] && this[37] )
  {
    v3 = 1;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) < 0 )
      goto LABEL_11;
    v10 = 0LL;
    if ( (*(int (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           1LL,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v10) >= 0 )
    {
      v3 = 0;
      v4 = this[35];
      if ( v4 )
      {
        ((void (__fastcall *)(IUnknown *, _QWORD))v4->lpVtbl[1].AddRef)(v4, 0LL);
        ATL::CComPtr<ITipAutoCompleteClient>::Release(this + 35);
      }
      IUnknown_GetCurrentBrowserProgressSession(this[27], &v9);
      v6 = v9;
      v7 = this;
      v8 = v10;
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(
                  (CReadingPaneModuleInner *)this,
                  (const struct READINGPANE_UPDATE_PARAMS *)&v6);
      *((_DWORD *)this + 76) = IsReadingPaneVisible(this[27]);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55552674>::GetImpl'::`2'::impl)
        && *((_DWORD *)this + 76) )
      {
        *((_BYTE *)this + 288) = 1;
      }
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>(&v10);
    if ( v3 )
    {
LABEL_11:
      *((_DWORD *)this + 76) = 0;
      CReadingPaneModuleInner::_UpdateCoverSheets(this, 0LL, 0LL, 0LL);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return updated;
}
