/*
 * XREFs of ?SetMenuToolbar@CMenuBand@@UEAAJPEAUIUnknown@@K@Z @ 0x18066DBD0
 * Callers:
 *     ?SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z @ 0x18066DEF0 (-SetToolbar@CMenuBand@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x180044F24 (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::SetMenuToolbar(CMenuBand *this, struct IUnknown *a2, int a3)
{
  unsigned int v5; // ebx
  struct CMenuToolbarBase *v6; // rdx
  struct CMenuToolbarBase *v8; // [rsp+20h] [rbp-18h] BYREF

  v5 = -2147024809;
  if ( a2
    && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct CMenuToolbarBase **))a2->lpVtbl->QueryInterface)(
         a2,
         &CLSID_MenuToolbarBase,
         &v8) >= 0 )
  {
    v6 = v8;
    *((_QWORD *)this + 12) = v8;
    return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v6, a3);
  }
  return v5;
}
