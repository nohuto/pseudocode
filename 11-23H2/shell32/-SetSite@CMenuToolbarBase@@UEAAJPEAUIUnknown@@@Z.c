/*
 * XREFs of ?SetSite@CMenuToolbarBase@@UEAAJPEAUIUnknown@@@Z @ 0x180042570
 * Callers:
 *     ?SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z @ 0x18067FB30 (-SetSite@CMenuSFToolbar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::SetSite(CMenuToolbarBase *this, struct IUnknown *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // ecx

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuBand,
         (char *)this + 32) >= 0 )
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
  v4 = *((_QWORD *)this + 4);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 28) ^ (*((_DWORD *)this + 28) ^ ~(*(_DWORD *)(v4 + 304) >> 28)) & 2;
    *((_DWORD *)this + 28) = v5;
    v6 = v5 ^ (*(_DWORD *)(v4 + 304) ^ v5) & 4;
  }
  else
  {
    v6 = *((_DWORD *)this + 28) & 0xFFFFFFF9 | 2;
  }
  *((_DWORD *)this + 28) = v6;
  return 0LL;
}
