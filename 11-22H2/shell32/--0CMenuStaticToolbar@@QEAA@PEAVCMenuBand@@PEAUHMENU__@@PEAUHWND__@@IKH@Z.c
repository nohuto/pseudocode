/*
 * XREFs of ??0CMenuStaticToolbar@@QEAA@PEAVCMenuBand@@PEAUHMENU__@@PEAUHWND__@@IKH@Z @ 0x180049724
 * Callers:
 *     ?SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x1800495D0 (-SetMenu@CMenuBand@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 * Callees:
 *     ??0CDelegateDropTarget@@QEAA@XZ @ 0x1800E3198 (--0CDelegateDropTarget@@QEAA@XZ.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::CMenuStaticToolbar(
        CMenuStaticToolbar *this,
        struct CMenuBand *a2,
        HMENU a3,
        HWND a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  _QWORD *v7; // rbx
  int v11; // eax
  CMenuStaticToolbar *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 14) = -1;
  v7 = (_QWORD *)((char *)this + 128);
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 19) = -1;
  *((_DWORD *)this + 30) |= 0x2000u;
  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 12) = a6;
  *((_QWORD *)this + 5) = a2;
  CDelegateDropTarget::CDelegateDropTarget((CMenuStaticToolbar *)((char *)this + 128));
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 83) = -1;
  *(_QWORD *)this = &CMenuStaticToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuStaticToolbar::`vftable'{for `IObjectWithSite'};
  *v7 = &CMenuStaticToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 17) = &CMenuStaticToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 34) = &CMenuStaticToolbar::`vftable';
  *((_DWORD *)this + 82) = a5;
  v11 = (*((_DWORD *)this + 86) ^ (32 * a7)) & 0x20;
  *((_QWORD *)this + 40) = a3;
  *((_DWORD *)this + 86) = *((_DWORD *)this + 86) ^ v11 | 0x10;
  result = this;
  *((_QWORD *)this + 37) = a4;
  return result;
}
