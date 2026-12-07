/*
 * XREFs of wistd::__function::__func__lambda_68ab246ca29dbf1f5c5163cf5c63f8ba__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VUDwmTrace@@@details@wil@@QEAAPEAVUDwmTrace@@P6AXXZ@Z
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?IsEnabled@UDwmTrace@@SA_NE_K@Z
 *     ?UDwmHolographicDeviceDriverLost_@UDwmTrace@@QEAAXXZ
 */

void wistd::__function::__func__lambda_68ab246ca29dbf1f5c5163cf5c63f8ba__void___cdecl_void__::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  UDwmTrace *v2; // rcx

  CAnalogCompositorManager::GetInstance();
  if ( UDwmTrace::IsEnabled(v0) )
  {
    wil::details::static_lazy<UDwmTrace>::get(
      v1,
      (void (__cdecl *)())_lambda_87e3050d7bd177bdce03acb9ca29079f_::_lambda_invoker_cdecl_);
    UDwmTrace::UDwmHolographicDeviceDriverLost_(v2);
  }
}
