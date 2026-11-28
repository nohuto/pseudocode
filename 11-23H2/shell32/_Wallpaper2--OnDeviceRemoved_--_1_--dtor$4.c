/*
 * XREFs of _Wallpaper2::OnDeviceRemoved_::_1_::dtor$4 @ 0x180150AFA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Wallpaper2::OnDeviceRemoved_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a2 + 64));
}
