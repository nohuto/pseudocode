/*
 * XREFs of ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFSTransfer::FileFailure(
        CFSTransfer *this,
        struct IShellItem *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *, const unsigned __int16 *))(*(_QWORD *)v4 + 56LL))(
             v4,
             a2,
             a3);
  }
  else
  {
    return a4;
  }
}
