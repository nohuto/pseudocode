/*
 * XREFs of ?GetTitle@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCopyMoveToItem::GetTitle(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int16 **))(**((_QWORD **)this + 2) + 40LL))(
           *((_QWORD *)this + 2),
           2147684353LL,
           a3);
}
