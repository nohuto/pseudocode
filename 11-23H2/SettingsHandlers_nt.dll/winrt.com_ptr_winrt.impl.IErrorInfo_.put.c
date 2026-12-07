/*
 * XREFs of ?put@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@QEAAPEAPEAUIErrorInfo@impl@2@XZ
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@Utake_ownership_from_abi_t@1@@Z
 *     ?originate@hresult_error@winrt@@AEAAXUhresult@2@PEAX@Z
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 *__fastcall winrt::com_ptr<winrt::impl::IErrorInfo>::put(__int64 *a1)
{
  if ( *a1 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  }
  return a1;
}
