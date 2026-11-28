/*
 * XREFs of ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z @ 0x1805C9B34
 * Callers:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A0B0 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1805CD870 (-_DefWindowProcMB@CMenuToolbarBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??0IAccessible@@QEAA@XZ @ 0x180058570 (--0IAccessible@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CAccessible *__fastcall CAccessible::CAccessible(CAccessible *this, struct IMenuBand *a2)
{
  IAccessible::IAccessible((IAccessible *)this);
  IAccessible::IAccessible((IAccessible *)this + 1);
  *((_DWORD *)this + 32) &= 0xFFFFFFF5;
  *((_DWORD *)this + 32) |= 4u;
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
  *((_QWORD *)this + 12) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IMenuBand *))a2->lpVtbl->AddRef)(a2);
  return this;
}
