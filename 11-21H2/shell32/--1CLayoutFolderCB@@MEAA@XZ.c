/*
 * XREFs of ??1CLayoutFolderCB@@MEAA@XZ @ 0x180365A18
 * Callers:
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180365B4C (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1803679B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutFolderCB::~CLayoutFolderCB(CLayoutFolderCB *this)
{
  *(_QWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 13));
  SysFreeString(*((BSTR *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
