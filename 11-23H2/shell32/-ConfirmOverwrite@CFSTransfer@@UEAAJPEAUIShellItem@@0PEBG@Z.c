/*
 * XREFs of ?ConfirmOverwrite@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBG@Z @ 0x180548CB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSTransfer::ConfirmOverwrite(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 7);
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, struct IShellItem *, struct IShellItem *, const unsigned __int16 *))(*(_QWORD *)v4 + 40LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2150039552LL;
}
