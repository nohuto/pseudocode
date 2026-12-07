/*
 * XREFs of ?SetParentAndItem@CInfoTip@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Pidl_Set
 */

__int64 __fastcall CInfoTip::SetParentAndItem(
        CInfoTip *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IShellFolder *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v4; // ebx
  __int64 *v5; // rdi
  volatile __int64 *v9; // rsi

  v4 = 0;
  v5 = (__int64 *)((char *)this + 16);
  if ( a3 )
  {
    SafeRelease<IShellFolder>(v5);
    ((void (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
      a3,
      &GUID_000214e6_0000_0000_c000_000000000046,
      v5);
  }
  v9 = (volatile __int64 *)((char *)this + 24);
  if ( a4 )
  {
    Pidl_Set(v9, a4);
  }
  if ( !*v5 || !*v9 )
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
