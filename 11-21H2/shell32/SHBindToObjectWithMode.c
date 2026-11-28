/*
 * XREFs of SHBindToObjectWithMode @ 0x180262428
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548F54 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     BindCtx_SetMode_2 @ 0x180255D30 (BindCtx_SetMode_2.c)
 */

__int64 __fastcall SHBindToObjectWithMode(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, void **a4)
{
  int v6; // ebx
  IBindCtx *pbc; // [rsp+30h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = BindCtx_SetMode_2((__int64)pidl, a2, &pbc);
  if ( v6 >= 0 )
  {
    v6 = SHBindToObject(0LL, pidl, pbc, &GUID_0000000b_0000_0000_c000_000000000046, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v6;
}
