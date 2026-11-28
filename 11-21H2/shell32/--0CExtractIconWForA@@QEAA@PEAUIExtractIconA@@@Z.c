/*
 * XREFs of ??0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z @ 0x180274280
 * Callers:
 *     ?GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z @ 0x180067DD4 (-GetExtractIconW@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAPEAUIExtractIconW@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CExtractIconWForA *__fastcall CExtractIconWForA::CExtractIconWForA(CExtractIconWForA *this, struct IExtractIconA *a2)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  ((void (__fastcall *)(struct IExtractIconA *))a2->lpVtbl->Extract)(a2);
  memset_0((char *)this + 32, 0, 0x104uLL);
  return this;
}
