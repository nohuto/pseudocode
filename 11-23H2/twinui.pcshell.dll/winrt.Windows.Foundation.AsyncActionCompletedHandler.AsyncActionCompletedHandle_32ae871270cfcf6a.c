/*
 * XREFs of ??$?0V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@AsyncActionCompletedHandler@Foundation@Windows@winrt@@QEAA@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@Z
 * Callers:
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

_QWORD *__fastcall winrt::Windows::Foundation::AsyncActionCompletedHandler::AsyncActionCompletedHandler(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // rax
  _QWORD *v6; // [rsp+28h] [rbp-20h]

  v6 = operator new(24LL);
  v4 = *a2;
  *a2 = 0LL;
  v6[1] = v4;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v6 + 4) = 1;
  *v6 = &winrt::impl::delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_cc934bcfcfb2415fd654dddf326e340e_>::`vftable';
  *a1 = v6;
  if ( *a2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a2);
  }
  return a1;
}
