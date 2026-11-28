/*
 * XREFs of ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x180361F30
 * Callers:
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x18036225C (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCommonPlacesViewCB::~CCommonPlacesViewCB(CCommonPlacesViewCB *this)
{
  *(_QWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
