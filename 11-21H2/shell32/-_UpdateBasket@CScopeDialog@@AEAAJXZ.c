/*
 * XREFs of ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x18024F29C
 * Callers:
 *     ?_DisplayNewScope@CScopeDialog@@AEAAJXZ @ 0x18024C6F8 (-_DisplayNewScope@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x18024E960 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x18024F680 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x18024BAB0 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18024E1A8 (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 */

__int64 __fastcall CScopeDialog::_UpdateBasket(CScopeDialog *this)
{
  int i; // ebx
  __int64 v3; // rcx
  unsigned int v4; // esi
  IUnknown *v5; // rcx
  unsigned int *v6; // rax
  unsigned int *v7; // rax
  unsigned int v8; // r14d
  unsigned int v9; // esi
  IUnknown *ppunk; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  int v15; // [rsp+4Ch] [rbp-14h] BYREF

  i = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 56LL))(*((_QWORD *)this + 15));
  if ( *((_QWORD *)this + 19) )
  {
    v3 = *((_QWORD *)this + 18);
    ppunk = 0LL;
    v4 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v14); i >= 0; ++v4 )
    {
      if ( v4 >= v14
        || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 18) + 32LL))(
             *((_QWORD *)this + 18),
             v4,
             &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
             &punk) )
      {
        break;
      }
      i = ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IShellItem **))punk->lpVtbl[5].QueryInterface)(
            punk,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            &v12);
      if ( i >= 0 )
      {
        i = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].AddRef)(punk, &v15);
        if ( i >= 0 && v15 == 1 )
        {
          if ( (int)CScopeDialog::_AddItemToBasket(this, v12) >= 0 )
            IUnknown_Set(&ppunk, punk);
        }
        else
        {
          i = CScopeDialog::_ModifyExclusion(this, PKA_APPEND, v12, (struct IScopeItem *)ppunk);
        }
        ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    v5 = ppunk;
    ppunk = 0LL;
    if ( v5 )
      ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
  }
  if ( i >= 0 )
  {
    v6 = (unsigned int *)*((_QWORD *)this + 20);
    if ( v6 )
    {
      if ( *v6 )
      {
        i = STORAGE_SHCreateShellItemArrayFromIDLists(*v6, *((_QWORD *)v6 + 1), &ppunk);
        if ( i >= 0 )
        {
          v7 = (unsigned int *)*((_QWORD *)this + 20);
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          v9 = 0;
          do
          {
            if ( v9 >= v8 )
              break;
            i = ((__int64 (__fastcall *)(IUnknown *, _QWORD, struct IShellItem **))ppunk->lpVtbl[2].Release)(
                  ppunk,
                  v9,
                  &v12);
            if ( i >= 0 )
            {
              CScopeDialog::_AddItemToBasket(this, v12);
              ((void (__fastcall *)(struct IShellItem *))v12->lpVtbl->Release)(v12);
            }
            ++v9;
          }
          while ( i >= 0 );
          ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
        }
      }
    }
  }
  return (unsigned int)i;
}
