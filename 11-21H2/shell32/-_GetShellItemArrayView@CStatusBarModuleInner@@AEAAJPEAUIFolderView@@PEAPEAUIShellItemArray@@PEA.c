/*
 * XREFs of ?_GetShellItemArrayView@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18004EC68
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18004EB48 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArrayView(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  int v7; // ecx
  int v8; // eax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v7 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a2->lpVtbl->ItemCount)(a2, 2LL, &v10);
  if ( v7 >= 0 )
  {
    v8 = v10;
    if ( v10 < 0 )
    {
      *a4 = -1;
      return (unsigned int)-2147024362;
    }
    else
    {
      v7 = 0;
      *a4 = v10;
      if ( (unsigned int)(v8 - 1) <= 0x62 )
      {
        v7 = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
               a2,
               2LL,
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               a3);
        if ( v7 < 0 )
          *a4 = 0;
      }
    }
  }
  return (unsigned int)v7;
}
