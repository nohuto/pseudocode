/*
 * XREFs of _anonymous_namespace_::to_com_ptr_JointResize_
 * Callers:
 *     JointResize::EnsureTileCollectionAsync$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall anonymous_namespace_::to_com_ptr_JointResize_(_QWORD *a1, __int64 a2)
{
  *a1 = 0LL;
  if ( a2 )
  {
    *a1 = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
