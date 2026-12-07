/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_c3d528fab69363bea486f57b2866680a_@@CA@AEBUIGuidHelperStatics@Foundation@Windows@winrt@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

const struct winrt::Windows::Foundation::IGuidHelperStatics *__fastcall _lambda_c3d528fab69363bea486f57b2866680a_::_lambda_invoker_cdecl_(
        const struct winrt::Windows::Foundation::IGuidHelperStatics *a1,
        _QWORD *a2)
{
  signed int v3; // eax

  *(_OWORD *)a1 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, const struct winrt::Windows::Foundation::IGuidHelperStatics *))(*(_QWORD *)*a2 + 56LL))(
         *a2,
         a1);
  if ( v3 < 0 )
  {
    winrt::throw_hresult(v3);
  }
  return a1;
}
