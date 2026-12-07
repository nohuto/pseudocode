/*
 * XREFs of BindCtx_SetMode_1
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall BindCtx_SetMode_1(IBindCtx *a1, __int64 a2, LPBC *a3)
{
  HRESULT BindCtx; // edi
  int v6; // eax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+2Ch] [rbp-1Ch]

  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->lpVtbl->AddRef)(a1);
  }
  else
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx < 0 )
    {
      return (unsigned int)BindCtx;
    }
  }
  v8[1] = 0;
  v9 = 0;
  v10 = 0;
  v8[0] = 16;
  if ( a1
    && (v6 = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->lpVtbl->GetBindOptions)(a1, v8),
        v9 = 0,
        BindCtx = v6,
        v6 < 0)
    || (BindCtx = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->lpVtbl->SetBindOptions)(*a3, v8), BindCtx < 0) )
  {
    SafeRelease<IBindCtx>((__int64 *)a3);
  }
  return (unsigned int)BindCtx;
}
