/*
 * XREFs of ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CReadingPaneModuleInner@@UEAAJXZ
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z
 *     ?OnContentsChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnSelectedItemChanged@CReadingPaneModuleInner@@UEAAJXZ
 *     ?OnSelectionChanged@CReadingPaneModuleInner@@UEAAJXZ
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55552674@@@details@wil@@QEAA_NXZ
 *     ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 *     ?_UpdateCoverSheets@CReadingPaneModuleInner@@IEAAXW4COVER_SHEET_STATE@1@PEBGJ@Z
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
    {
      goto LABEL_11;
    }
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
      updated = CReadingPaneModuleInner::_QueueUpdateWorkItem(this, (const struct READINGPANE_UPDATE_PARAMS *)&v6);
      *((_DWORD *)this + 76) = IsReadingPaneVisible(this[27]);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55552674>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55552674>::GetImpl'::`2'::impl)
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
      CReadingPaneModuleInner::_UpdateCoverSheets((__int64)this, 0, 0LL, 0);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  }
  return updated;
}
