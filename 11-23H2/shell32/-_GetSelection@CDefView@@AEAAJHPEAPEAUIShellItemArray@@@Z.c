/*
 * XREFs of ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1800A0D04
 * Callers:
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0C34 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z @ 0x180379D24 (-_AttributesFromSelection@CDefView@@AEAAKK@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x180380B6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x18038379C (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 * Callees:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0DC4 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801A2230 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall CDefView::_GetSelection(void **this, int a2, struct IShellItemArray **a3)
{
  void **v4; // rsi
  int ItemsWorker; // ebx
  struct IShellItemArray *v7; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    v4 = this + 142;
    if ( !this[142] )
    {
      ItemsWorker = CDefView::_GetItemsWorker(
                      (CDefView *)this,
                      0x80000001,
                      0,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      v4);
      if ( ItemsWorker < 0 )
        return (unsigned int)ItemsWorker;
    }
  }
  else
  {
    v4 = this + 141;
    if ( !this[141] )
    {
      ItemsWorker = CDefView::_GetItemsWorker(
                      (CDefView *)this,
                      1u,
                      0,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      this + 141);
      if ( ItemsWorker < 0 )
        return (unsigned int)ItemsWorker;
    }
  }
  ItemsWorker = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItemArray **))*v4)(
                  *v4,
                  &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                  &v7);
  if ( ItemsWorker >= 0 )
  {
    ItemsWorker = IShellItemArray_GetEstimatedCount(v7, &v8);
    if ( ItemsWorker >= 0 )
    {
      ItemsWorker = ((__int64 (__fastcall *)(struct IShellItemArray *, GUID *, struct IShellItemArray **))v7->lpVtbl->QueryInterface)(
                      v7,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      a3);
      if ( ItemsWorker >= 0 )
        ItemsWorker = v8 == 0;
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)ItemsWorker;
}
