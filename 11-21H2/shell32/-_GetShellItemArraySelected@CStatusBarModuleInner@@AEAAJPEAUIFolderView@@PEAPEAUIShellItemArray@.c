/*
 * XREFs of ?_GetShellItemArraySelected@CStatusBarModuleInner@@AEAAJPEAUIFolderView@@PEAPEAUIShellItemArray@@PEAI@Z @ 0x18004E970
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18004EB48 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_GetShellItemArraySelected(
        CStatusBarModuleInner *this,
        struct IFolderView *a2,
        struct IShellItemArray **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  int v8; // r8d
  int v9; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  result = ((__int64 (__fastcall *)(struct IFolderView *, __int64, int *))a2->lpVtbl->ItemCount)(a2, 1LL, &v9);
  if ( (int)result >= 0 )
  {
    v8 = v9;
    if ( v9 < 0 )
    {
      *a4 = -1;
      return 2147942934LL;
    }
    else
    {
      result = 0LL;
      *a4 = v9;
      if ( v8 > 0 && v8 < 100 )
      {
        result = ((__int64 (__fastcall *)(struct IFolderView *, __int64, GUID *, struct IShellItemArray **))a2->lpVtbl->Items)(
                   a2,
                   1LL,
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   a3);
        if ( (int)result < 0 )
          *a4 = 0;
      }
    }
  }
  return result;
}
