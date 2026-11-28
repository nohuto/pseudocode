/*
 * XREFs of ?_CompareFolderness@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@0@Z @ 0x180433AD8
 * Callers:
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x180431450 (-CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::_CompareFolderness(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h] BYREF

  result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(
             a2,
             1614807040LL,
             &v5);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a3->lpVtbl->GetAttributes)(
               a3,
               1614807040LL,
               &v6);
    if ( (int)result >= 0 )
    {
      if ( v5 == v6 )
      {
        return 0LL;
      }
      else if ( (v5 & 0x60400000) == 0x60400000 )
      {
        return 0xFFFFLL;
      }
      else
      {
        return (v6 & 0x60400000) == 1614807040;
      }
    }
  }
  return result;
}
