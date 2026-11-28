/*
 * XREFs of ??0ISharePlatformHost@@QEAA@XZ @ 0x18008193C
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UISharePlatformHost@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18008184C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_18008184C.c)
 * Callees:
 *     ??0IImmersiveRawInputTouchNotification@@QEAA@XZ @ 0x18005D604 (--0IImmersiveRawInputTouchNotification@@QEAA@XZ.c)
 */

ISharePlatformHost *__fastcall ISharePlatformHost::ISharePlatformHost(ISharePlatformHost *this)
{
  IImmersiveRawInputTouchNotification::IImmersiveRawInputTouchNotification(this);
  *(_QWORD *)this = &ISharePlatformHost::`vftable';
  return this;
}
