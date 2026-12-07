/*
 * XREFs of ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z
 * Callers:
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall wil::cotaskmem_secure_deleter::operator()<unsigned short>(IMalloc *a1, void *a2)
{
  unsigned __int64 v3; // rcx
  LPMALLOC ppMalloc; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 )
  {
    ppMalloc = a1;
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v3 = ((__int64 (__fastcall *)(LPMALLOC, void *))ppMalloc->lpVtbl->GetSize)(ppMalloc, a2);
      if ( v3 != -1LL )
      {
        memset(a2, 0, v3);
      }
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    CoTaskMemFree(a2);
  }
}
