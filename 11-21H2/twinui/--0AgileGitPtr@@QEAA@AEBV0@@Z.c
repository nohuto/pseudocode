/*
 * XREFs of ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x18009BD70
 * Callers:
 *     _lambda_aa29745dfc78afaeeae955861b6021e2_::_lambda_aa29745dfc78afaeeae955861b6021e2_ @ 0x1800B44B4 (_lambda_aa29745dfc78afaeeae955861b6021e2_--_lambda_aa29745dfc78afaeeae955861b6021e2_.c)
 *     wistd::__function::__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(int_const_&)_::__clone @ 0x1800B5020 (wistd--__function--__func__lambda_aa29745dfc78afaeeae955861b6021e2__void___cdecl(in_ea_1800B5020.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

AgileGitPtr *__fastcall AgileGitPtr::AgileGitPtr(AgileGitPtr *this, const struct AgileGitPtr *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return this;
}
