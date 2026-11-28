/*
 * XREFs of ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x18042F4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800BA820 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::OnCreating(LPCITEMIDLIST *this, struct ICreateProcessInputs *a2)
{
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (int)SHGetNameAndFlagsW(this[4], 0x8000u, v4, 0x104u, 0LL) >= 0 )
  {
    ((void (__fastcall *)(struct ICreateProcessInputs *, unsigned __int16 *))a2->lpVtbl->SetTitle)(a2, v4);
    ((void (__fastcall *)(struct ICreateProcessInputs *, __int64))a2->lpVtbl->AddStartupFlags)(a2, 2048LL);
  }
  return 0LL;
}
