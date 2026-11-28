/*
 * XREFs of ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x1800527B8
 * Callers:
 *     __lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&__::_1_::dtor$2 @ 0x180132CFF (__lambda_bd9e4f4dd1a4dfefa2e83442a8dcfbc8_--operator()_winrt--Windows--Foundation--_ea_180132CFF.c)
 *     _PaintBatch::PruneExcessCrossFades_::_1_::dtor$1 @ 0x18013398B (_PaintBatch--PruneExcessCrossFades_--_1_--dtor$1.c)
 *     _PaintBatch::PruneExcessCrossFades_::_1_::dtor$2 @ 0x180133997 (_PaintBatch--PruneExcessCrossFades_--_1_--dtor$2.c)
 *     _PaintBatch::PruneExcessCrossFades_::_1_::dtor$4 @ 0x1801339A3 (_PaintBatch--PruneExcessCrossFades_--_1_--dtor$4.c)
 *     _PaintBatch::PruneExcessCrossFades_::_1_::dtor$5 @ 0x1801339AF (_PaintBatch--PruneExcessCrossFades_--_1_--dtor$5.c)
 *     _PaintBatch::PruneExcessCrossFades_::_1_::dtor$7 @ 0x1801339BB (_PaintBatch--PruneExcessCrossFades_--_1_--dtor$7.c)
 *     _PaintBatch::GetMonitorVisual_::_1_::dtor$2 @ 0x18014F804 (_PaintBatch--GetMonitorVisual_--_1_--dtor$2.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$3 @ 0x18014F816 (_Wallpaper2--FinishInitialize_--_1_--dtor$3.c)
 *     _Wallpaper2::FinishInitialize_::_1_::dtor$4 @ 0x18014F828 (_Wallpaper2--FinishInitialize_--_1_--dtor$4.c)
 *     _winrt::impl::root_implements_Wallpaper2_winrt::Windows::Foundation::IInspectable_::get_weak_Wallpaper2__::_1_::dtor$1 @ 0x18014F870 (_winrt--impl--root_implements_Wallpaper2_winrt--Windows--Foundation--IInspectable_--get_weak_Wal.c)
 *     _PaintBatch::CreateBlurEffectBrush_::_1_::dtor$5 @ 0x18015036F (_PaintBatch--CreateBlurEffectBrush_--_1_--dtor$5.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::dtor$0 @ 0x1801503AE (_PaintBatch--ApplyMonitorBrush_--_1_--dtor$0.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::dtor$6 @ 0x1801503F6 (_PaintBatch--ApplyMonitorBrush_--_1_--dtor$6.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::dtor$12 @ 0x180150408 (_PaintBatch--ApplyMonitorBrush_--_1_--dtor$12.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::dtor$8 @ 0x18015041A (_PaintBatch--ApplyMonitorBrush_--_1_--dtor$8.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::dtor$10 @ 0x18015042C (_PaintBatch--ApplyMonitorBrush_--_1_--dtor$10.c)
 *     _PaintBatch::ApplyMonitorBrush_::_1_::dtor$17 @ 0x180150462 (_PaintBatch--ApplyMonitorBrush_--_1_--dtor$17.c)
 *     _PaintBatch::CreateCrossFadeEffectBrush_::_1_::dtor$8 @ 0x18015308D (_PaintBatch--CreateCrossFadeEffectBrush_--_1_--dtor$8.c)
 *     _winrt::Windows::Foundation::IActivationFactory::ActivateInstance_winrt::Windows::Internal::System::HostShellExecuteRequest__::_1_::dtor$0 @ 0x18020EDF2 (_winrt--Windows--Foundation--IActivationFactory--ActivateInstance_winrt--Windows--Internal--Syst.c)
 *     _PopulateHostShellExecuteRequest_::_1_::dtor$2 @ 0x180214274 (_PopulateHostShellExecuteRequest_--_1_--dtor$2.c)
 *     _winrt::Windows::Foundation::IActivationFactory::ActivateInstance_winrt::Windows::Data::Xml::Dom::XmlDocument__::_1_::dtor$0 @ 0x180530E36 (_winrt--Windows--Foundation--IActivationFactory--ActivateInstance_winrt--Windows--Data--Xml--Dom.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::Windows::Foundation::IInspectable::~IInspectable(winrt::Windows::Foundation::IInspectable *this)
{
  if ( *(_QWORD *)this )
    winrt::com_ptr<winrt::Windows::Foundation::IUnknown>::unconditional_release_ref(this);
}
