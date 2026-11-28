/*
 * XREFs of ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18008E868
 * Callers:
 *     SHCreateShellFolderView @ 0x1800BB430 (SHCreateShellFolderView.c)
 * Callees:
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18008E75C (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect_ea_18008E75C.c)
 *     IDLData_InitializeClipboardFormats @ 0x180097D18 (IDLData_InitializeClipboardFormats.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E21C (--0IPropertyStore@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=15
CDefView *__fastcall CDefView::CDefView(CDefView *this, struct IShellFolderViewCB *a2, struct IShellView *a3)
{
  IPropertyStore *v6; // rdi
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // eax
  _DWORD *v10; // rcx
  HDSA v11; // rax

  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 18) = 0LL;
  v6 = (IPropertyStore *)((char *)this + 192);
  IPropertyStore::IPropertyStore((IPropertyStore *)this + 24);
  IPropertyStore::IPropertyStore(v6 + 1);
  v6[1].lpVtbl = (struct IPropertyStoreVtbl *)&Windows::Foundation::ITypedEventHandler<Windows::Graphics::Display::DisplayInformation *,IInspectable *>::`vftable';
  v6[2].lpVtbl = 0LL;
  v6[3].lpVtbl = 0LL;
  LODWORD(v6[4].lpVtbl) = 0;
  HIDWORD(v6[4].lpVtbl) = 1;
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
  v6->lpVtbl = (struct IPropertyStoreVtbl *)&CDefView::`vftable'{for `IShellSearchTarget'};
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
  *((_DWORD *)this + 129) = 1;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 113) = a2;
  *((_QWORD *)this + 114) = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 113))(
      *((_QWORD *)this + 113),
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      (char *)this + 912);
  }
  *((_QWORD *)this + 115) = 0LL;
  *((_BYTE *)this + 1100) = 0;
  *((_DWORD *)this + 276) = 0;
  *((_BYTE *)this + 1112) = 0;
  *((_WORD *)this + 592) = 0;
  *((_DWORD *)this + 302) = 0;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_QWORD *)this + 174) = 0LL;
  *((_QWORD *)this + 185) = 0LL;
  *((_QWORD *)this + 186) = 0LL;
  *((_QWORD *)this + 187) = 0LL;
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 189) = 0LL;
  *((_BYTE *)this + 1520) = 0;
  *((_QWORD *)this + 191) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  *((_QWORD *)this + 193) = 0LL;
  *((_QWORD *)this + 194) = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (CDefView *)((char *)this + 1560),
    (__int64)"UIItemsView_ViewModeTransition");
  *((_QWORD *)this + 195) = &FileExplorerTelemetry::UIItemsView_ViewModeTransition::`vftable';
  *((_QWORD *)this + 235) = 0LL;
  *((_BYTE *)this + 1888) = 0;
  *((_DWORD *)this + 473) = 0;
  *((_BYTE *)this + 1896) = 0;
  *((_OWORD *)this + 119) = 0LL;
  *((_OWORD *)this + 120) = 0LL;
  *((_OWORD *)this + 121) = 0LL;
  *((_QWORD *)this + 238) = 0LL;
  *((_QWORD *)this + 239) = 0LL;
  *((_DWORD *)this + 480) = 0;
  *((_WORD *)this + 962) = 0;
  *((_QWORD *)this + 241) = 0LL;
  *((_QWORD *)this + 242) = 0LL;
  *((_QWORD *)this + 243) = 0LL;
  *((_OWORD *)this + 122) = 0LL;
  *((_OWORD *)this + 123) = 0LL;
  *((_OWORD *)this + 124) = 0LL;
  *((_QWORD *)this + 244) = 0LL;
  *((_QWORD *)this + 245) = 0LL;
  *((_DWORD *)this + 492) = 0;
  *((_WORD *)this + 986) = 0;
  *((_QWORD *)this + 247) = 0LL;
  *((_QWORD *)this + 248) = 0LL;
  *((_QWORD *)this + 249) = 0LL;
  *((_BYTE *)this + 2000) = 0;
  *((_DWORD *)this + 501) = 0;
  *((_BYTE *)this + 2008) = 0;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 120) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  *((_QWORD *)this + 131) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 142) = 0LL;
  *((_QWORD *)this + 143) = 0LL;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 145) = 0LL;
  *((_QWORD *)this + 146) = 0LL;
  *((_QWORD *)this + 149) = 0LL;
  *((_QWORD *)this + 157) = 0LL;
  *((_QWORD *)this + 158) = 0LL;
  *((_QWORD *)this + 160) = 0LL;
  *((_QWORD *)this + 161) = 0LL;
  *((_QWORD *)this + 167) = 0LL;
  *((_QWORD *)this + 175) = 0LL;
  *((_QWORD *)this + 182) = 0LL;
  *((_QWORD *)this + 73) = a3;
  v9 = 0;
  v10 = (_DWORD *)((char *)this + 880);
  do
  {
    *v10 = -1879048193;
    ++v9;
    ++v10;
  }
  while ( v9 < 2 );
  *((_DWORD *)this + 222) = -1879048193;
  *((_DWORD *)this + 223) = -1879048193;
  IDLData_InitializeClipboardFormats(v10, 2415919103LL, v7, v8);
  *((_DWORD *)this + 243) = 1;
  *((_DWORD *)this + 242) = 1;
  *((_DWORD *)this + 303) = -1;
  if ( !*((_BYTE *)this + 808) )
  {
    v11 = DSA_Create(16, 8);
    *((_QWORD *)this + 102) = v11;
    if ( v11 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 824));
      *((_BYTE *)this + 808) = 1;
    }
  }
  *((_DWORD *)this + 340) = 0;
  *((_DWORD *)this + 324) = 0;
  *((GUID *)this + 30) = FOLDERTYPEID_Invalid;
  *((_BYTE *)this + 496) = 0;
  *((_DWORD *)this + 356) = 0;
  *((_DWORD *)this + 369) = 0;
  *((_BYTE *)this + 1344) = 0;
  *((_WORD *)this + 736) = 0;
  *((_DWORD *)this + 501) = RegisterWindowMessageW(L"FILE_EXPLORER_DUI_LISTVIEW_DETACH");
  return this;
}
