/*
 * XREFs of ?await_resume@?$notify_awaiter@AEBUapartment_context@winrt@@@impl@winrt@@QEAA@XZ
 * Callers:
 *     _lambda_190ccd1a8be9aac816201cee4203407b_$_ResumeCoro$1::operator()
 *     _lambda_3415c00afb736d6d54203eb8c7c58983_$_ResumeCoro$1::operator()
 *     _lambda_d6b4118795ae303e935bbd5b6ca0014f_$_ResumeCoro$1::operator()
 *     CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 (*__fastcall winrt::impl::notify_awaiter<winrt::apartment_context const &>::await_resume(__int64 a1))(void)
{
  __int64 (*result)(void); // rax
  signed int v3; // ecx

  result = winrt_resume_handler;
  if ( winrt_resume_handler )
  {
    result = (__int64 (*)(void))winrt_resume_handler();
  }
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return result;
}
