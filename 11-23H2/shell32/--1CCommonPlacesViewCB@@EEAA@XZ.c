/*
 * XREFs of ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803E81D4
 * Callers:
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1803E84DC (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommonPlacesViewCB::~CCommonPlacesViewCB(CCommonPlacesViewCB *this)
{
  *(_QWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
