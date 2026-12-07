/*
 * XREFs of ?Process@DeviceRemovedWorkItem@@UEAAXPEAVAudioDeviceMgr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessOnDeviceRemoved@AudioDeviceMgr@@QEAAJPEBG@Z
 */

void __fastcall DeviceRemovedWorkItem::Process(const unsigned __int16 **this, _RTL_CRITICAL_SECTION *a2)
{
  AudioDeviceMgr::ProcessOnDeviceRemoved(a2, this[1]);
}
