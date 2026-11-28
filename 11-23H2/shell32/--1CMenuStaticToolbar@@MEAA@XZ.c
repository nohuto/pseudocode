/*
 * XREFs of ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180044E50
 * Callers:
 *     ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x180041A40 (--_GCMenuStaticToolbar@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x180044D10 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180045190 (--1CDelegateDropTarget@@MEAA@XZ.c)
 */

void __fastcall CMenuStaticToolbar::~CMenuStaticToolbar(CMenuStaticToolbar *this)
{
  bool v1; // zf
  CDelegateDropTarget *v2; // rdi
  CNotifySubclassWndProc *v4; // rsi

  v1 = (*((_BYTE *)this + 48) & 1) == 0;
  *(_QWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  v2 = (CMenuStaticToolbar *)((char *)this + 128);
  *((_QWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  v4 = (CMenuStaticToolbar *)((char *)this + 272);
  *((_QWORD *)this + 16) = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 17) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 34) = &CMenuStaticToolbar::`vftable';
  if ( v1 )
    DestroyMenu(*((HMENU *)this + 40));
  CNotifySubclassWndProc::~CNotifySubclassWndProc(v4);
  CDelegateDropTarget::~CDelegateDropTarget(v2);
  CMenuToolbarBase::~CMenuToolbarBase(this);
}
