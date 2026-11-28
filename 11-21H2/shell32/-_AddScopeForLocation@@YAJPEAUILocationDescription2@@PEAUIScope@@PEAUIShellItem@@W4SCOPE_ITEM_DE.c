/*
 * XREFs of ?_AddScopeForLocation@@YAJPEAUILocationDescription2@@PEAUIScope@@PEAUIShellItem@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBG@Z @ 0x1803A8B80
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1803A7DBC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@Z @ 0x1803A8A30 (-_AddScopeForItem@@YAJPEAUIShellItem@@PEAUIScope@@PEBGW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@2@.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1803A9000 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall _AddScopeForLocation(__int64 a1, __int64 a2, struct IShellItem *a3)
{
  int v6; // ebx
  struct ILocationDescription *v7; // rdx
  struct IShellItem *v9; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v11; // [rsp+40h] [rbp-10h] BYREF

  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a1 + 160LL))(
         a1,
         &GUID_655d1685_2bfd_4f7f_ad22_5ab61c8d8798,
         &v11) < 0 )
  {
    if ( (*(int (__fastcall **)(__int64, GUID *, struct IShellItem **))(*(_QWORD *)a1 + 112LL))(
           a1,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v9) >= 0
      || (v6 = _CreateScopeItemForLocation(a3, v7, &v9), v6 >= 0) )
    {
      if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))v9->lpVtbl->GetDisplayName)(
             v9,
             2147647488LL,
             &pv) < 0 )
      {
        v6 = 1;
      }
      else
      {
        CoTaskMemFree(pv);
        v6 = _AddScopeForItem((__int64)v9, a2, 0LL);
      }
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
  }
  else
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, LPVOID *))(*(_QWORD *)v11 + 64LL))(
           v11,
           0LL,
           &GUID_2c1c7e2e_2d0e_4059_831e_1e6f82335c2e,
           &pv);
    if ( v6 >= 0 )
    {
      do
      {
        if ( (*(unsigned int (__fastcall **)(LPVOID, __int64, GUID *, struct IShellItem **, _QWORD))(*(_QWORD *)pv + 24LL))(
               pv,
               1LL,
               &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
               &v9,
               0LL) )
        {
          break;
        }
        v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)a2 + 24LL))(a2, v9);
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
      while ( v6 >= 0 );
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
