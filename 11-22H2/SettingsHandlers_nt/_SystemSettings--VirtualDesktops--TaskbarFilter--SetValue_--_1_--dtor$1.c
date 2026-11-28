/*
 * XREFs of _SystemSettings::VirtualDesktops::TaskbarFilter::SetValue_::_1_::dtor$1 @ 0x18027559B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::VirtualDesktops::TaskbarFilter::SetValue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(a2 + 80);
}
