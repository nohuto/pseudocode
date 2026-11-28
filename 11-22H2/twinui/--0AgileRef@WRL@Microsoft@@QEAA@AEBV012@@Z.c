/*
 * XREFs of ??0AgileRef@WRL@Microsoft@@QEAA@AEBV012@@Z @ 0x18017280C
 * Callers:
 *     _lambda_acbcada56500a27ebda644c8cbf644cb_::operator() @ 0x1800BC9F8 (_lambda_acbcada56500a27ebda644c8cbf644cb_--operator().c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

Microsoft::WRL::AgileRef *__fastcall Microsoft::WRL::AgileRef::AgileRef(
        Microsoft::WRL::AgileRef *this,
        const struct Microsoft::WRL::AgileRef *a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)a2;
  *(_QWORD *)this = *(_QWORD *)a2;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return this;
}
