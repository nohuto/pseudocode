/*
 * XREFs of _lambda_8419d15f75efb276444a04fcba5c082d_::__lambda_8419d15f75efb276444a04fcba5c082d_
 * Callers:
 *     ?OnIdleStateChanged@TabletModeController@@UEAAJH@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_8419d15f75efb276444a04fcba5c082d_::__lambda_8419d15f75efb276444a04fcba5c082d_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
