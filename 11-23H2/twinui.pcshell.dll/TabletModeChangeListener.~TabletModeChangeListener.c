/*
 * XREFs of ??1TabletModeChangeListener@@QEAA@XZ
 * Callers:
 *     _TaskViewHost::TaskViewHost_::_1_::dtor$17
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAXXZ
 */

void __fastcall TabletModeChangeListener::~TabletModeChangeListener(TabletModeChangeListener *this)
{
  EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Unregister((__int64)this);
  Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 1);
}
