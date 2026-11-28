/*
 * XREFs of ?GetItem@CItemCommand@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1805B8D10
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemCommand::GetItem(CItemCommand *this, struct IShellItem **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 21))(
           *((_QWORD *)this + 21),
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           a2);
}
