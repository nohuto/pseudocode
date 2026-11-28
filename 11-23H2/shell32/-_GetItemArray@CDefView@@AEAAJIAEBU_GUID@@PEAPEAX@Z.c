/*
 * XREFs of ?_GetItemArray@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800A0E64
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A0DC4 (-_GetItemsWorker@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x180369B90 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetItemArray(CDefView *this, int a2, const struct _GUID *a3, void **a4)
{
  int v4; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx

  v4 = a2 & 0xF;
  if ( v4 == 1 )
  {
    v6 = 1LL;
  }
  else
  {
    v6 = 0LL;
    if ( v4 == 3 )
      v6 = 2LL;
  }
  v7 = *((_QWORD *)this + 158);
  if ( v7 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, GUID *, void **))(*(_QWORD *)v7 + 240LL))(
             v7,
             v6,
             ((a2 >> 31) & 1u) + 1,
             &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
             a4);
  else
    return 2147500037LL;
}
