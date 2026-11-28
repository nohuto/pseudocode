/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A2B24
 * Callers:
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800A2710 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800A2AF4 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A9640 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1803741E0 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  struct IListViewHost *v3; // rdi
  struct IListViewHost *v5; // r8
  __int64 v6; // rcx

  v3 = a2;
  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
    if ( v5 != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IListViewHost *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = v3;
      v5 = v3;
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64, struct IListViewHost *, struct IListViewHost *))(*(_QWORD *)v6 + 16LL))(
          v6,
          a2,
          v3);
        v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
      }
    }
    if ( v5 )
    {
      LOBYTE(a2) = *(_BYTE *)this;
      (*(void (__fastcall **)(struct IListViewHost *, struct IListViewHost *))(*(_QWORD *)v5 + 40LL))(v5, a2);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
