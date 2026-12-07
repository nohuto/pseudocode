/*
 * XREFs of _lambda_e7bb90a6b8bac423fd1716c72f93d12a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e7bb90a6b8bac423fd1716c72f93d12a___::Run
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall lambda_e7bb90a6b8bac423fd1716c72f93d12a_::operator()(_QWORD *a1)
{
  char result; // al
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  result = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1, &v3);
  if ( !result )
  {
    if ( a1[1] )
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 112LL))(*a1);
    }
    if ( a1[2] )
    {
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
    }
  }
  return result;
}
