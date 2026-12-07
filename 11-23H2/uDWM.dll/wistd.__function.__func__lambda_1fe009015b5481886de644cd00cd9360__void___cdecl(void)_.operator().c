/*
 * XREFs of wistd::__function::__func__lambda_1fe009015b5481886de644cd00cd9360__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInstance@CAnalogCompositorManager@@CAPEAV1@XZ
 *     ?OnHolographicDisplayCalibrationDriverDetected@CAnalogCompositorManager@@AEAAXXZ
 */

void wistd::__function::__func__lambda_1fe009015b5481886de644cd00cd9360__void___cdecl_void__::operator()()
{
  CAnalogCompositorManager *Instance; // rax

  Instance = CAnalogCompositorManager::GetInstance();
  CAnalogCompositorManager::OnHolographicDisplayCalibrationDriverDetected(Instance);
}
