/*
 * XREFs of ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18029156C
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18028C6A0 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x18028E23C (-_ClearControls@CScopeDialog@@AEAAJXZ.c)
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18028E714 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18029156C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18029156C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_UpdateChildren(CScopeDialog *this, IUnknown *a2, unsigned int a3)
{
  int updated; // ebx
  unsigned int v6; // ebp
  IUnknown *ppunk; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF

  ppunk = a2;
  ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  updated = 0;
  v6 = 5;
  do
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(**((_QWORD **)this + 8) + 144LL))(
           *((_QWORD *)this + 8),
           ppunk,
           v6,
           &punk) )
    {
      break;
    }
    v6 = 0;
    IUnknown_Set(&ppunk, punk);
    updated = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD))(**((_QWORD **)this + 8) + 120LL))(
                *((_QWORD *)this + 8),
                ppunk,
                a3);
    if ( updated >= 0 )
      updated = CScopeDialog::_UpdateChildren(this, (struct IShellItem *)ppunk, a3);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  while ( updated >= 0 );
  ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
  return (unsigned int)updated;
}
