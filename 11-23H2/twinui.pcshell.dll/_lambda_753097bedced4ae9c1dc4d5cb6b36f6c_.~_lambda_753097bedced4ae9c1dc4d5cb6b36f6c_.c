/*
 * XREFs of ??1_lambda_753097bedced4ae9c1dc4d5cb6b36f6c_@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim__::_1_::dtor$2
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerPinItemToTaskbarShim_
 * Callees:
 *     ??1PinManagerPinItemToTaskbarShim@PinManagerTelemetry@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall _lambda_753097bedced4ae9c1dc4d5cb6b36f6c_::~_lambda_753097bedced4ae9c1dc4d5cb6b36f6c_(
        volatile signed __int32 **this)
{
  std::_Ref_count_base *v2; // rcx

  PinManagerTelemetry::PinManagerPinItemToTaskbarShim::~PinManagerPinItemToTaskbarShim(this + 6);
  std::wstring::_Tidy_deallocate((__int64)(this + 2));
  v2 = (std::_Ref_count_base *)this[1];
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
}
