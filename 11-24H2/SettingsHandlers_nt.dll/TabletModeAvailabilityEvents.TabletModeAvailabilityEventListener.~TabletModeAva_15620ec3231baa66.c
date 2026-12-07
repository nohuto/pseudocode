/*
 * XREFs of ??1TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAA@XZ
 * Callers:
 *     ??_GTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unregister@TabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@QEAAXXZ
 */

void __fastcall TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::~TabletModeAvailabilityEventListener(
        TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener *this)
{
  *(_QWORD *)this = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
  TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::Unregister(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
