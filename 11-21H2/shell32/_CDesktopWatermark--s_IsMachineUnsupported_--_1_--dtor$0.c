/*
 * XREFs of _CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor$0 @ 0x180121A97
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWatermark::s_IsMachineUnsupported_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 64);
}
