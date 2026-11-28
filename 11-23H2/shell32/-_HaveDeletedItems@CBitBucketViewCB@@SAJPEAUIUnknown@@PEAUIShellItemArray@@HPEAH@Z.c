/*
 * XREFs of ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18040F6F0
 * Callers:
 *     <none>
 * Callees:
 *     UpdateRecycleBinIcon @ 0x1800DEAD0 (UpdateRecycleBinIcon.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBitBucketViewCB::_HaveDeletedItems(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  int v5; // eax
  int v6; // ecx
  int v7; // ebx

  v5 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IShellItemArray *))a1[13].lpVtbl->QueryInterface + 7))(
         a1[13].lpVtbl,
         a2);
  v6 = 0;
  if ( v5 )
  {
    v7 = 0;
    v6 = 1;
  }
  else
  {
    v7 = 1;
  }
  UpdateRecycleBinIcon(v6);
  *a4 = 2 * v7;
  return 0LL;
}
