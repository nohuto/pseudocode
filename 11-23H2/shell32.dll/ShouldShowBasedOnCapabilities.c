/*
 * XREFs of ?ShouldShowBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIPublishedItemDescription@@@Z
 * Callers:
 *     ?Next@CPublishedItemEnumerator@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ?ShouldShowItemBasedOnCapabilities@@YAJPEAUICapabilities@@PEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShouldShowBasedOnCapabilities(struct ICapabilities *a1, struct IPublishedItemDescription *a2)
{
  int v2; // ebx
  struct IShellItem *v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
  {
    v2 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, struct IShellItem **))(*(_QWORD *)a2 + 40LL))(
           a2,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = ShouldShowItemBasedOnCapabilities(a1, v5);
      ((void (__fastcall *)(struct IShellItem *))v5->lpVtbl->Release)(v5);
    }
  }
  return (unsigned int)v2;
}
