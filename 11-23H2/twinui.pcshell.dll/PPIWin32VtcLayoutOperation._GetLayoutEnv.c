/*
 * XREFs of ?_GetLayoutEnv@PPIWin32VtcLayoutOperation@@MEAAXPEAULAYOUT_ENVIRONMENT_DETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall PPIWin32VtcLayoutOperation::_GetLayoutEnv(
        PPIWin32VtcLayoutOperation *this,
        struct LAYOUT_ENVIRONMENT_DETAILS *a2)
{
  (*(void (__fastcall **)(_QWORD, struct LAYOUT_ENVIRONMENT_DETAILS *))(**((_QWORD **)this + 8) + 24LL))(
    *((_QWORD *)this + 8),
    a2);
}
