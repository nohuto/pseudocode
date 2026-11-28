/*
 * XREFs of ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BAD68
 * Callers:
 *     SHCreateShellFolderView @ 0x1800B9D80 (SHCreateShellFolderView.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     ??0CWordWheel@@IEAA@XZ @ 0x1800BB2B8 (--0CWordWheel@@IEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
CDefView *__fastcall CDefView::CDefView(CDefView *this, struct IShellFolderViewCB *a2, struct IShellView *a3)
{
  _QWORD *v6; // rbx
  unsigned int v7; // eax
  _DWORD *v8; // rcx
  HDSA v9; // rax

  *((_QWORD *)this + 17) = &CObjectWithSite::`vftable';
  *((_QWORD *)this + 18) = 0LL;
  v6 = (_QWORD *)((char *)this + 192);
  CWordWheel::CWordWheel((CDefView *)((char *)this + 192));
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
  *v6 = &CDefView::`vftable'{for `IShellSearchTarget'};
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
  *((_QWORD *)this + 51) = &CDefView::`vftable'{for `IItemCollectionProvider'};
  *((_QWORD *)this + 52) = &CDefView::`vftable'{for `IInvokeContextMenuCommand'};
  *((_DWORD *)this + 115) = 1;
  *((_QWORD *)this + 95) = 0LL;
  *((_QWORD *)this + 106) = a2;
  *((_QWORD *)this + 107) = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 106))(
      *((_QWORD *)this + 106),
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      (char *)this + 856);
  }
  *((_QWORD *)this + 108) = 0LL;
  *((_BYTE *)this + 1044) = 0;
  *((_DWORD *)this + 262) = 0;
  *((_BYTE *)this + 1120) = 0;
  *((_DWORD *)this + 287) = 0;
  *((_QWORD *)this + 169) = 0LL;
  *((_QWORD *)this + 170) = 0LL;
  *((_QWORD *)this + 171) = 0LL;
  *((_QWORD *)this + 182) = 0LL;
  *((_QWORD *)this + 183) = 0LL;
  *((_QWORD *)this + 184) = 0LL;
  *((_QWORD *)this + 185) = 0LL;
  *((_QWORD *)this + 186) = 0LL;
  *((_BYTE *)this + 1496) = 0;
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 189) = 0LL;
  *((_QWORD *)this + 190) = 0LL;
  *((_QWORD *)this + 191) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 113) = 0LL;
  *((_QWORD *)this + 122) = 0LL;
  *((_QWORD *)this + 123) = 0LL;
  *((_QWORD *)this + 124) = 0LL;
  *((_QWORD *)this + 128) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 132) = 0LL;
  *((_QWORD *)this + 133) = 0LL;
  *((_QWORD *)this + 134) = 0LL;
  *((_QWORD *)this + 135) = 0LL;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 138) = 0LL;
  *((_QWORD *)this + 141) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 155) = 0LL;
  *((_QWORD *)this + 157) = 0LL;
  *((_QWORD *)this + 158) = 0LL;
  *((_QWORD *)this + 164) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 66) = a3;
  v7 = 0;
  v8 = (_DWORD *)((char *)this + 824);
  do
  {
    *v8 = -1879048193;
    ++v7;
    ++v8;
  }
  while ( v7 < 2 );
  *((_DWORD *)this + 208) = -1879048193;
  *((_DWORD *)this + 209) = -1879048193;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 229) = 1;
  *((_DWORD *)this + 228) = 1;
  *((_DWORD *)this + 286) = 0;
  *((_DWORD *)this + 288) = -1;
  if ( !*((_BYTE *)this + 752) )
  {
    v9 = DSA_Create(16, 8);
    *((_QWORD *)this + 95) = v9;
    if ( v9 )
    {
      InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 768));
      *((_BYTE *)this + 752) = 1;
    }
  }
  *((_DWORD *)this + 334) = 0;
  *((_DWORD *)this + 318) = 0;
  *(GUID *)((char *)this + 424) = FOLDERTYPEID_Invalid;
  *((_BYTE *)this + 440) = 0;
  *((_DWORD *)this + 350) = 0;
  *((_DWORD *)this + 363) = 0;
  *((_BYTE *)this + 1320) = 0;
  *((_WORD *)this + 724) = 0;
  return this;
}
