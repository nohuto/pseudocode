/*
 * XREFs of ?_ClearControls@CScopeDialog@@AEAAJXZ @ 0x18024C220
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18024C6F8 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18024F550 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 */

__int64 __fastcall CScopeDialog::_ClearControls(CScopeDialog *this)
{
  int updated; // ebx
  unsigned int i; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  struct IShellItem *v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  updated = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 56LL))(*((_QWORD *)this + 15));
  if ( updated >= 0 )
  {
    updated = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 8) + 80LL))(
                *((_QWORD *)this + 8),
                &v5);
    if ( updated >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v7);
      for ( i = 0; i < v7; ++i )
      {
        updated = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v5 + 64LL))(v5, i, &v6);
        if ( updated >= 0 )
        {
          updated = CScopeDialog::_UpdateChildren(this, v6, 1);
          ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)updated;
}
