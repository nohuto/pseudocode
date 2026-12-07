/*
 * XREFs of ??1GraphicsCaptureItem@Capture@Graphics@Windows@winrt@@QEAA@XZ
 * Callers:
 *     __anonymous_namespace_::CreateGraphicsCaptureItem_::_1_::dtor$1
 *     _ScreenClippingBrokerImpl::GetGraphicsCaptureItemForAllDisplays_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Graphics::Capture::GraphicsCaptureItem::~GraphicsCaptureItem(
        winrt::Windows::Graphics::Capture::GraphicsCaptureItem *this)
{
  if ( *(_QWORD *)this )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(this);
  }
}
