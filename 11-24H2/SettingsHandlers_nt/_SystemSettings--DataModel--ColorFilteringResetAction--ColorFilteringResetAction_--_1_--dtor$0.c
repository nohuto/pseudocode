/*
 * XREFs of _SystemSettings::DataModel::ColorFilteringResetAction::ColorFilteringResetAction_::_1_::dtor$0 @ 0x1802B9890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ColorFilteringResetAction::ColorFilteringResetAction_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::~task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(*(_QWORD *)(a2 + 56));
}
