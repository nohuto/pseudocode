/*
 * XREFs of ??1_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@UEAA@XZ
 * Callers:
 *     ??_E_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::~_CEndpointVolumeNotificationDelegator(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  *((_DWORD *)this + 3) = -1073741823;
}
