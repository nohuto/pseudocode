/*
 * XREFs of ?BindCtx_GetUIWindow@@YAPEAUHWND__@@PEAUIBindCtx@@@Z @ 0x180028490
 * Callers:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

HWND __fastcall BindCtx_GetUIWindow(struct IBindCtx *a1)
{
  IUnknown *punk; // [rsp+20h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+28h] [rbp-20h] BYREF

  phwnd = 0LL;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, IUnknown **))a1->lpVtbl->GetObjectParam)(
         a1,
         L"UI During Binding",
         &punk) >= 0 )
  {
    IUnknown_GetWindow(punk, &phwnd);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return phwnd;
}
