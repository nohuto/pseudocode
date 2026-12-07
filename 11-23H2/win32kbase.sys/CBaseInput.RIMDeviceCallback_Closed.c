/*
 * XREFs of ?RIMDeviceCallback_Closed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall_nop
 *     isRootPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Closed(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  const struct CONTAINER_ID *v4; // r9
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 160) )
  {
    v6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1736);
  }
  --*((_QWORD *)this + 160);
  if ( isRootPartition((__int64)this) && CIVChannel::ContainerConnected(*((_DWORD *)this + 324)) )
  {
    v6 = 0;
    IVRootDeliver::PnP::SendRootPnp(
      (struct RawInputManagerDeviceObject *)((char *)a2 + 72),
      (struct DEVICEINFO *)3,
      (struct RawInputManagerDeviceObject *)&v6,
      v4);
  }
  return (*(__int64 (__fastcall **)(CBaseInput *, char *))(*(_QWORD *)this + 96LL))(this, (char *)a2 + 72);
}
