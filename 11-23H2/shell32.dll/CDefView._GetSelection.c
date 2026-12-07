/*
 * XREFs of ?_GetSelection@CDefView@@AEAAJHPEAPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_AttributesFromSelection@CDefView@@AEAAKK@Z
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ
 * Callees:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
                      -2147483647,
                      0LL,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      v4);
      if ( ItemsWorker < 0 )
      {
        return (unsigned int)ItemsWorker;
      }
    }
  }
  else
  {
    v4 = this + 141;
    if ( !this[141] )
    {
      ItemsWorker = CDefView::_GetItemsWorker(
                      (CDefView *)this,
                      1,
                      0LL,
                      &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                      this + 141);
      if ( ItemsWorker < 0 )
      {
        return (unsigned int)ItemsWorker;
      }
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
      {
        ItemsWorker = v8 == 0;
      }
    }
    ((void (__fastcall *)(struct IShellItemArray *))v7->lpVtbl->Release)(v7);
  }
  return (unsigned int)ItemsWorker;
}
