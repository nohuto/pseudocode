/*
 * XREFs of _lambda_40dac1f929b9a0a734d3dd9d5e6c5fd9_::operator()
 * Callers:
 *     AudioServerGetCurrentSharedModeEnginePeriod
 * Callees:
 *     ??4?$com_ptr_t@VResourceGroupInstance@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_40dac1f929b9a0a734d3dd9d5e6c5fd9_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 *result; // rax
  __int64 v5; // rcx
  __int64 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  _BYTE v9[16]; // [rsp+20h] [rbp-38h] BYREF

  result = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)*a2 + 40LL))(*a2, v9);
  v5 = *result - *a1;
  if ( *result == *a1 )
  {
    v5 = result[1] - a1[1];
  }
  if ( !v5 )
  {
    v6 = (__int64 *)a1[2];
    if ( !*v6 )
    {
      return wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=(v6, a2);
    }
    v7 = *a2;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v6 + 32LL))(*v6);
    result = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    if ( (__int64)result < v8 )
    {
      return wil::com_ptr_t<ResourceGroupInstance,wil::err_exception_policy>::operator=(v6, a2);
    }
  }
  return result;
}
