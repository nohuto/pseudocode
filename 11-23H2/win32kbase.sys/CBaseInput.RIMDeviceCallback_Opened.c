/*
 * XREFs of ?RIMDeviceCallback_Opened@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall_nop
 *     isRootPartition
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Opened(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  IVRootDeliver::PnP *v2; // rdi
  const struct CONTAINER_ID *v4; // r9
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  ++*((_QWORD *)this + 160);
  v2 = (struct RawInputManagerDeviceObject *)((char *)a2 + 72);
  if ( isRootPartition((__int64)this) && CIVChannel::ContainerConnected(*((_DWORD *)this + 324)) )
  {
    v6 = 0;
    IVRootDeliver::PnP::SendRootPnp(v2, (struct DEVICEINFO *)2, (struct RawInputManagerDeviceObject *)&v6, v4);
  }
  return (*(__int64 (__fastcall **)(CBaseInput *, IVRootDeliver::PnP *))(*(_QWORD *)this + 88LL))(this, v2);
}
