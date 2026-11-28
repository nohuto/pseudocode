/*
 * XREFs of ??0IProjectCharmSession@@QEAA@XZ @ 0x18037C498
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmProjectionManagerEventHandler@@UIAvailableMiracastDeviceEnumeratorListener@@UIDeviceUninstallerListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18037C254 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectCharmSession@@UIDevicesCharmP.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D4F4 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

IProjectCharmSession *__fastcall IProjectCharmSession::IProjectCharmSession(IProjectCharmSession *this)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *(_QWORD *)this = &IProjectCharmSession::`vftable';
  return this;
}
