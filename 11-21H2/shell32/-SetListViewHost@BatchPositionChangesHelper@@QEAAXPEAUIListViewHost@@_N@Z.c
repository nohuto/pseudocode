/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180231774
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x180061AF0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x180230A60 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIListViewHost@@@WRL@Microsoft@@QEAAAEAV012@PEAUIListViewHost@@@Z @ 0x180220890 (--4-$ComPtr@UIListViewHost@@@WRL@Microsoft@@QEAAAEAV012@PEAUIListViewHost@@@Z.c)
 */

void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx

  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    Microsoft::WRL::ComPtr<IListViewHost>::operator=((__int64 *)this + 1, (__int64)a2);
    v5 = *((_QWORD *)this + 1);
    if ( v5 )
    {
      LOBYTE(v4) = *(_BYTE *)this;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, v4);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
