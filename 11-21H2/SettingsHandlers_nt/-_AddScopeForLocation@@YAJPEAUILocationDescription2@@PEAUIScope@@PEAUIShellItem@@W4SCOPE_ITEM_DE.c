/*
 * XREFs of ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x180104554
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x18010440C (-_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x180104750 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _AddScopeForLocation(__int64 a1, __int64 a2, struct IShellItem *a3, __int64 a4, int a5, LPVOID pv)
{
  int v9; // ebx
  struct ILocationDescription *v10; // rdx
  __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-20h]
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  struct IShellItem *v16; // [rsp+50h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 160LL))(
         a1,
         &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
         &v15) < 0 )
  {
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 112LL))(
           a1,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v16) >= 0
      || (v9 = _CreateScopeItemForLocation(a3, v10, &v16), v9 >= 0) )
    {
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v16->lpVtbl->GetDisplayName)(
             v16,
             2147647488LL,
             &pv) < 0 )
      {
        v9 = 1;
      }
      else
      {
        CoTaskMemFree(pv);
        LODWORD(v13) = a5;
        v9 = _AddScopeForItem((__int64)v16, a2, 0LL, v11, v13, v14);
      }
      ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, LPVOID *))(*(_QWORD *)v15 + 64LL))(
           v15,
           0LL,
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &pv);
    if ( v9 >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, GUID *, struct IShellItem **, _QWORD))(*(_QWORD *)pv + 24LL))(
               pv,
               1LL,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v16,
               0LL) )
        {
          break;
        }
        v9 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)a2 + 24LL))(a2, v16);
        ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
      }
      while ( v9 >= 0 );
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v9;
}
