/*
 * XREFs of ?get_accChildCount@CDelegateAccessibleImpl@@UEAAJPEAJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accChildCount(CDelegateAccessibleImpl *this, int *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 64LL))(v2, a2);
  }
  else
  {
    return 2147549183LL;
  }
}
