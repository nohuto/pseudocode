/*
 * XREFs of ??0CSFToolbar@@IEAA@XZ @ 0x18066FBC0
 * Callers:
 *     ??0CISFBand@@IEAA@XZ @ 0x180663F04 (--0CISFBand@@IEAA@XZ.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18067D8DC (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ??0CDelegateDropTarget@@QEAA@XZ @ 0x1800E3488 (--0CDelegateDropTarget@@QEAA@XZ.c)
 */

CSFToolbar *__fastcall CSFToolbar::CSFToolbar(CSFToolbar *this)
{
  CSFToolbar *result; // rax

  CDelegateDropTarget::CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 92) |= 0xC0004u;
  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 23) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 65) = -1;
  *((_DWORD *)this + 67) = -1;
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_QWORD *)this + 41) = 0LL;
  *((_DWORD *)this + 64) = 256;
  *((_DWORD *)this + 74) = 201504767;
  return result;
}
