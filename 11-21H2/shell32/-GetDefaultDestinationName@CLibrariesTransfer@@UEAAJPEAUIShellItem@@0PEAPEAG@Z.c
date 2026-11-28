/*
 * XREFs of ?GetDefaultDestinationName@CLibrariesTransfer@@UEAAJPEAUIShellItem@@0PEAPEAG@Z @ 0x180508DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLibrariesTransfer::GetDefaultDestinationName(
        CLibrariesTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned __int16 **a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, unsigned __int16 **))(**((_QWORD **)this + 2) + 104LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4);
}
