/*
 * XREFs of ?_FindViewItemInLayout@PPIWin32VtcLayoutOperation@@MEAAJPEAUIApplicationView@@PEAPEAUIAppLayoutItem@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PPIWin32VtcLayoutOperation::_FindViewItemInLayout(
        PPIWin32VtcLayoutOperation *this,
        struct IApplicationView *a2,
        struct IAppLayoutItem **a3,
        unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IAppLayoutItem **, unsigned int *))(**((_QWORD **)this + 8) + 152LL))(
           *((_QWORD *)this + 8),
           a2,
           a3,
           a4);
}
