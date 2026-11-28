/*
 * XREFs of ??1CShellFolderView@@EEAA@XZ @ 0x180050D18
 * Callers:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180050CDC (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x180017B64 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x180050DC0 (--1CConnectionPoint@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180102460 (-SetSite@CFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Release@CFolder@@UEAAKXZ @ 0x1805B4470 (-Release@CFolder@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderView::~CShellFolderView(CShellFolderView *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_QWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_QWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_QWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    CFolder::SetSite((CFolder *)(v2 + 80), 0LL);
    IUnknown_Set((IUnknown **)(*((_QWORD *)this + 14) + 152LL), 0LL);
    CFolder::Release(*((CFolder **)this + 14));
  }
  CConnectionPoint::~CConnectionPoint((CShellFolderView *)((char *)this + 144));
  *((_QWORD *)this + 8) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 12);
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 48);
}
