/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18038F660
 * Callers:
 *     <none>
 * Callees:
 *     UpdateRecycleBinIcon @ 0x1800E5E64 (UpdateRecycleBinIcon.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  int v6; // ecx

  v5 = 0;
  if ( (*((unsigned int (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[12].lpVtbl->QueryInterface
        + 7))(
         a1[12].lpVtbl,
         a2) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    v5 = 2;
  }
  UpdateRecycleBinIcon(v6);
  *a4 = v5;
  return 0LL;
}
