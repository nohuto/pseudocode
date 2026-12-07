/*
 * XREFs of ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_CreateWithObjectParam
 *     SHCreateItemFromParsingName
 */

__int64 __fastcall CTaskbandPin::_GetShellItem(IBindCtx *this, const unsigned __int16 *a2, struct IShellItem **a3)
{
  int v5; // edi
  void **v6; // r9
  IBindCtx *v7; // rbx
  IBindCtx *pbc; // [rsp+30h] [rbp+8h] BYREF

  pbc = this;
  *a3 = 0LL;
  v5 = BindCtx_CreateWithObjectParam((__int64)this, (__int64)a2, &pbc);
  if ( v5 >= 0 )
  {
    v6 = (void **)a3;
    v7 = pbc;
    v5 = SHCreateItemFromParsingName(a2, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v6);
    ((void (__fastcall *)(IBindCtx *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)v5;
}
