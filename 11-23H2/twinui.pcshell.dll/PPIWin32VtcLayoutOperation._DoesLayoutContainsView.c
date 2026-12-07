/*
 * XREFs of ?_DoesLayoutContainsView@PPIWin32VtcLayoutOperation@@MEAAHPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PPIWin32VtcLayoutOperation::_DoesLayoutContainsView(
        PPIWin32VtcLayoutOperation *this,
        struct IApplicationView *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 8) + 184LL))(
           *((_QWORD *)this + 8),
           a2);
}
