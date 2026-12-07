/*
 * XREFs of ??1CSharePointView@@EEAA@XZ
 * Callers:
 *     ??_GCSharePointView@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSharePointView::~CSharePointView(CSharePointView *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CSharePointView::`vftable'{for `IShellView'};
  *((_QWORD *)this + 1) = &CSharePointView::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 2) = &CSharePointView::`vftable'{for `IDocHostUIHandler'};
  *((_QWORD *)this + 3) = &CSharePointView::`vftable'{for `IPersist'};
  *((_QWORD *)this + 4) = &CSharePointView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CSharePointView::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 6) = &CSharePointView::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 7) = &CSharePointView::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 8) = &CSharePointView::`vftable'{for `IViewSaveRestriction'};
  *((_QWORD *)this + 9) = &CSharePointView::`vftable'{for `CObjectWithSite'};
  CSharePointView::DestroyViewWindow(this);
  v2 = (struct _DPA *)*((_QWORD *)this + 238);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 238) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 238) = 0LL;
  }
  *((_QWORD *)this + 9) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 10);
}
