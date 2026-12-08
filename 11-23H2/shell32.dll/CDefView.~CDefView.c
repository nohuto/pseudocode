/*
 * XREFs of ??1CDefView@@EEAA@XZ
 * Callers:
 *     ??_ECDefView@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z
 *     ??$SafeRelease@UIObjectCollection@@@@YAXPEAPEAUIObjectCollection@@@Z
 *     ??$SafeRelease@UIShellFolder2@@@@YAXPEAPEAUIShellFolder2@@@Z
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellFolderViewCB@@@@YAXPEAPEAUIShellFolderViewCB@@@Z
 *     ??$SafeRelease@UIShellIconOverlay@@@@YAXPEAPEAUIShellIconOverlay@@@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CWordWheel@@MEAA@XZ
 *     ??1PassThroughDropTarget@@QEAA@XZ
 *     ??1UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAA@XZ
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 *     ?DragLeave@CDVDropTarget@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseCurrentDropTarget@CDVDropTarget@@QEAAXXZ
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_DestroyCallback
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::~CDefView(CDefView *this)
{
  CWordWheel *v2; // r14
  CDVDropTarget *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  struct _DSA *v9; // rcx
  __int64 v10; // rcx
  HMENU v11; // rcx
  struct _DSA *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  std::_Ref_count_base *v16; // rcx
  std::_Ref_count_base *v17; // rcx

  *(_QWORD *)this = &CDefView::`vftable'{for `IShellView3'};
  *((_QWORD *)this + 1) = &CDefView::`vftable'{for `IFolderView2'};
  *((_QWORD *)this + 2) = &CDefView::`vftable'{for `IColumnManager'};
  *((_QWORD *)this + 3) = &CDefView::`vftable'{for `IShellFolderView'};
  *((_QWORD *)this + 4) = &CDefView::`vftable'{for `IOrderView'};
  *((_QWORD *)this + 5) = &CDefView::`vftable'{for `IFilterView'};
  *((_QWORD *)this + 6) = &CDefView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 7) = &CDefView::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 8) = &CDefView::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 9) = &CDefView::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 10) = &CDefView::`vftable'{for `IViewObject'};
  *((_QWORD *)this + 11) = &CDefView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 12) = &CDefView::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 13) = &CDefView::`vftable'{for `IDocViewSite'};
  *((_QWORD *)this + 14) = &CDefView::`vftable'{for `IInternetSecurityMgrSite'};
  *((_QWORD *)this + 15) = &CDefView::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 16) = &CDefView::`vftable'{for `IEnumerableView'};
  *((_QWORD *)this + 17) = &CDefView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 19) = &CDefView::`vftable'{for `IContextMenuSite'};
  *((_QWORD *)this + 20) = &CDefView::`vftable'{for `INewMenuClient'};
  *((_QWORD *)this + 21) = &CDefView::`vftable'{for `ICurrentPropertyProvider'};
  *((_QWORD *)this + 22) = &CDefView::`vftable'{for `IInheritViewState'};
  *((_QWORD *)this + 23) = &CDefView::`vftable'{for `IPersistFolder'};
  v2 = (CDefView *)((char *)this + 192);
  *((_QWORD *)this + 24) = &CDefView::`vftable'{for `IShellSearchTarget'};
  *((_QWORD *)this + 25) = &CDefView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 29) = &CDefView::`vftable'{for `IVisualProperties'};
  *((_QWORD *)this + 30) = &CDefView::`vftable'{for `ITileViewInfo'};
  *((_QWORD *)this + 31) = &CDefView::`vftable'{for `IFilterControlCallback'};
  *((_QWORD *)this + 32) = &CDefView::`vftable'{for `IViewStatus'};
  *((_QWORD *)this + 33) = &CDefView::`vftable'{for `IHitTestView'};
  *((_QWORD *)this + 34) = &CDefView::`vftable'{for `IDebugObject'};
  *((_QWORD *)this + 35) = &CDefView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 36) = &CDefView::`vftable'{for `ILimitedItemsView'};
  *((_QWORD *)this + 37) = &CDefView::`vftable'{for `IViewAccelerator'};
  *((_QWORD *)this + 38) = &CDefView::`vftable'{for `IFolderType'};
  *((_QWORD *)this + 39) = &CDefView::`vftable'{for `IElevatedCopyEngineCache'};
  *((_QWORD *)this + 40) = &CDefView::`vftable'{for `ISetViewSQMInfo'};
  *((_QWORD *)this + 41) = &CDefView::`vftable'{for `IListControlHost'};
  *((_QWORD *)this + 42) = &CDefView::`vftable'{for `ICollectionFilterCallback'};
  *((_QWORD *)this + 43) = &CDefView::`vftable'{for `IFilterCreationCallback'};
  *((_QWORD *)this + 44) = &CDefView::`vftable'{for `IViewSettingsEventSink'};
  *((_QWORD *)this + 45) = &CDefView::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 46) = &CDefView::`vftable'{for `IVisualProperties2'};
  *((_QWORD *)this + 47) = &CDefView::`vftable'{for `IDropController'};
  *((_QWORD *)this + 48) = &CDefView::`vftable'{for `IItemTranslation'};
  *((_QWORD *)this + 49) = &CDefView::`vftable'{for `IInvocationLocation'};
  *((_QWORD *)this + 50) = &CDefView::`vftable'{for `IViewCommandLogic'};
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IViewCommandLogic2'};
  *((_QWORD *)this + 52) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_QWORD *)this + 53) = &CDefView::`vftable'{for `IInvokeContextMenuCommand'};
  *((_QWORD *)this + 54) = &CDefView::`vftable'{for `IItemsViewEvents'};
  *((_QWORD *)this + 55) = &CDefView::`vftable'{for `IListControlHost2'};
  *((_QWORD *)this + 56) = &CDefView::`vftable'{for `IListControlHostWithDragSource'};
  *((_QWORD *)this + 57) = &CDefView::`vftable'{for `IListControlHostWithPassThroughDropTarget'};
  *((_QWORD *)this + 58) = &CDefView::`vftable'{for `IDefViewDropTargetHelper'};
  *((_QWORD *)this + 59) = &CDefView::`vftable'{for `IListControlHostWithHoverContextMenu'};
  *((_DWORD *)this + 180) = 0;
  v3 = (CDefView *)((char *)this + 520);
  CDVDropTarget::DragLeave((CDefView *)((char *)this + 520));
  CDVDropTarget::ReleaseDataObject(v3);
  CDVDropTarget::ReleaseCurrentDropTarget(v3);
  v4 = *((_QWORD *)this + 113);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, 12LL, 0LL);
  }
  CDefView::_DestroyView(this, 1);
  v5 = *((_QWORD *)this + 135);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
    SafeRelease<IFilterControl>((__int64 *)this + 135);
  }
  CDefView::_CancelTryHarderInvoke(this);
  SafeRelease<IShellItemArray>((__int64 *)this + 141);
  SafeRelease<IShellItemArray>((__int64 *)this + 142);
  v6 = *((_QWORD *)this + 129);
  *((_QWORD *)this + 129) = 0LL;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 143);
  SafeRelease<IShellItem>((__int64 *)this + 99);
  SafeRelease<IShellFolder>((__int64 *)this + 74);
  SafeRelease<IShellFolder2>((__int64 *)this + 75);
  SafeRelease<IShellFolder3>((__int64 *)this + 76);
  v7 = *((_QWORD *)this + 82);
  *((_QWORD *)this + 82) = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  SafeRelease<IShellIconOverlay>((__int64 *)this + 83);
  SafeRelease<IContextMenu>((IUnknown *)this + 79);
  SafeRelease<ITrackEvents>((__int64 *)this + 167);
  v8 = (void *)*((_QWORD *)this + 92);
  if ( v8 )
  {
    DeleteObject(v8);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 169);
  v9 = (struct _DSA *)*((_QWORD *)this + 115);
  if ( v9 )
  {
    DSA_DestroyCallback(v9, (PFNDAENUMCALLBACK)CDefView::s_DSAFreeDelaySelectCB, 0LL);
    *((_QWORD *)this + 115) = 0LL;
  }
  SafeRelease<IObjectCollection>((__int64 *)this + 157);
  v10 = *((_QWORD *)this + 128);
  *((_QWORD *)this + 128) = 0LL;
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  SafeRelease<IDispatch>((__int64 *)this + 130);
  SafeRelease<IAdviseSink>((__int64 *)this + 131);
  v11 = (HMENU)*((_QWORD *)this + 91);
  if ( v11 )
  {
    DestroyMenu(v11);
  }
  Str_SetPtrW((LPWSTR *)this + 140, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 98));
  LocalFree(*((HLOCAL *)this + 144));
  LocalFree(*((HLOCAL *)this + 182));
  CoTaskMemFree(*((LPVOID *)this + 145));
  CoTaskMemFree(*((LPVOID *)this + 146));
  SafeRelease<IFilterCondition>((__int64 *)this + 149);
  if ( *((_BYTE *)this + 808) )
  {
    v12 = (struct _DSA *)*((_QWORD *)this + 102);
    if ( v12 )
    {
      DSA_DestroyCallback(v12, (PFNDAENUMCALLBACK)CCopyItemCachedData::s_DataDestroy, (void *)1);
      *((_QWORD *)this + 102) = 0LL;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 824));
  }
  PassThroughDropTarget::~PassThroughDropTarget((CDefView *)((char *)this + 1952));
  PassThroughDropTarget::~PassThroughDropTarget((CDefView *)((char *)this + 1904));
  FileExplorerTelemetry::UIItemsView_ViewModeTransition::~UIItemsView_ViewModeTransition((volatile signed __int32 **)this + 195);
  v16 = (std::_Ref_count_base *)*((_QWORD *)this + 194);
  if ( v16 )
  {
    std::_Ref_count_base::_Decref(v16);
  }
  v17 = (std::_Ref_count_base *)*((_QWORD *)this + 192);
  if ( v17 )
  {
    std::_Ref_count_base::_Decref(v17);
  }
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll(
    (__int64)this + 1488,
    v13,
    v14,
    v15);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)this + 185);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 174);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 173);
  if ( *((_QWORD *)this + 172) )
  {
    CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((struct _DPA **)this + 172);
  }
  SafeRelease<IShellFolderViewCB>((__int64 *)this + 113);
  SafeRelease<IFolderFilter>((__int64 *)this + 114);
  CWordWheel::~CWordWheel(v2);
  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 18);
}
