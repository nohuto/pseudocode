/*
 * XREFs of ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall_nop
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     isRootPartition
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Destroyed(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  IVRootDeliver::PnP **v2; // r8
  IVRootDeliver::PnP *v3; // rbx
  IVRootDeliver::PnP *v6; // rax
  char v7; // dl
  __int64 v8; // rcx
  const struct CONTAINER_ID *v9; // r9
  unsigned int v11; // [rsp+60h] [rbp+8h] BYREF

  v2 = (IVRootDeliver::PnP **)*((_QWORD *)this + 158);
  v3 = (struct RawInputManagerDeviceObject *)((char *)a2 + 72);
  while ( 1 )
  {
    v6 = *v2;
    if ( !*v2 )
    {
      v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
        && WPP_GLOBAL_Control->Level >= 2u;
      if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v7,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          2u,
          0x15u,
          &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
          a2);
      }
      return 0LL;
    }
    if ( v6 == v3 )
    {
      break;
    }
    v2 = (IVRootDeliver::PnP **)((char *)v6 + 56);
  }
  *v2 = (IVRootDeliver::PnP *)*((_QWORD *)a2 + 16);
  *((_QWORD *)a2 + 16) = 0LL;
  ObfDereferenceObject(a2);
  if ( isRootPartition(v8) && CIVChannel::ContainerConnected(*((_DWORD *)this + 324)) )
  {
    v11 = 0;
    IVRootDeliver::PnP::SendRootPnp(v3, (struct DEVICEINFO *)4, (struct RawInputManagerDeviceObject *)&v11, v9);
  }
  if ( (*(unsigned __int8 (__fastcall **)(CBaseInput *, struct RawInputManagerDeviceObject *, IVRootDeliver::PnP *))(*(_QWORD *)this + 104LL))(
         this,
         a2,
         v3)
    && (unsigned int)HMMarkObjectDestroy(v3) )
  {
    HMRemoveHandleForObject((int *)v3);
  }
  return 0LL;
}
