/*
 * XREFs of ??0IDevicesCharmProjectionManager@@QEAA@XZ @ 0x18038084C
 * Callers:
 *     ??0DevicesCharmProjectionManager@@QEAA@XZ @ 0x180380784 (--0DevicesCharmProjectionManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IDevicesCharmProjectionManager *__fastcall IDevicesCharmProjectionManager::IDevicesCharmProjectionManager(
        IDevicesCharmProjectionManager *this)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *(_QWORD *)this = &IDevicesCharmProjectionManager::`vftable';
  return this;
}
