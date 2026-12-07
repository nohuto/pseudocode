/*
 * XREFs of ?Cleanup@CSystemAudioDeviceOffloadGraph@@MEAAXXZ
 * Callers:
 *     ??1CSystemAudioDeviceOffloadGraph@@UEAA@XZ
 * Callees:
 *     ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSystemAudioDeviceOffloadGraph::Cleanup(CSystemAudioDeviceOffloadGraph *this)
{
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  CSystemAudioDeviceSharedBase::Cleanup(this);
  EtwEventActivityIdControl(4u, &ActivityId);
}
