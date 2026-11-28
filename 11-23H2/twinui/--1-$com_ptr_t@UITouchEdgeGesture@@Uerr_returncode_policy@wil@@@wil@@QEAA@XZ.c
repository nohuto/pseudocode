/*
 * XREFs of ??1?$com_ptr_t@UITouchEdgeGesture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180036990
 * Callers:
 *     ??1EdgeUiHint@@EEAA@XZ @ 0x180035DF0 (--1EdgeUiHint@@EEAA@XZ.c)
 *     ??1CEdgeUiManager@@MEAA@XZ @ 0x180072094 (--1CEdgeUiManager@@MEAA@XZ.c)
 *     _EdgeUiHint::EdgeUiHint_::_1_::dtor$2 @ 0x1800F732B (_EdgeUiHint--EdgeUiHint_--_1_--dtor$2.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>::~com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
