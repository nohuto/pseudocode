/*
 * XREFs of ??1?$com_ptr_t@UITouchEdgeGesture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1CEdgeUiManager@@MEAA@XZ
 *     ??1EdgeUiHint@@EEAA@XZ
 *     _EdgeUiHint::EdgeUiHint_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>::~com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
