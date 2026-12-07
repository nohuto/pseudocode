/*
 * XREFs of ??0_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@QEAA@PEAV1@@Z
 * Callers:
 *     ??0CEndpointVolumeState@@QEAA@PEAUIVolumeProvider@@PEBG@Z
 * Callees:
 *     <none>
 */

CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *__fastcall CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::_CEndpointVolumeNotificationDelegator(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *this,
        struct CEndpointVolumeState *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::`vftable';
  return this;
}
