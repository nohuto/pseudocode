/*
 * XREFs of ??0CAccessible@@QEAA@PEAUIMenuBand@@H@Z @ 0x1805C9BE4
 * Callers:
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x1805CA6E4 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 * Callees:
 *     ??0IAccessible@@QEAA@XZ @ 0x180058570 (--0IAccessible@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CAccessible *__fastcall CAccessible::CAccessible(CAccessible *this, struct IMenuBand *a2, int a3)
{
  IAccessible::IAccessible((IAccessible *)this);
  IAccessible::IAccessible((IAccessible *)this + 1);
  *((_DWORD *)this + 32) &= 0xFFFFFFF9;
  *((_DWORD *)this + 32) |= 8u;
  *(_QWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = a3;
  *((_QWORD *)this + 12) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IMenuBand *))a2->lpVtbl->AddRef)(a2);
  return this;
}
