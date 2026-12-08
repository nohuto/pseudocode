/*
 * XREFs of ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     _guard_dispatch_icall_nop
 *     HMCreateHandleForObject
 *     HMMarkObjectDestroy
 *     HMRemoveHandleForObject
 *     isRootPartition
 *     RawInputManagerDeviceObjectReference
 */

__int64 __fastcall CBaseInput::RIMDeviceCallback_Created(CBaseInput *this, struct RawInputManagerDeviceObject *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  const struct CONTAINER_ID *v8; // r8
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v5 = HMCreateHandleForObject((__int64)a2 + 72, 0x13u);
  v6 = v5;
  if ( v5 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CBaseInput *, struct RawInputManagerDeviceObject *, __int64))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           v5) )
    {
      *(_QWORD *)(v6 + 56) = **((_QWORD **)this + 158);
      **((_QWORD **)this + 158) = v6;
      RawInputManagerDeviceObjectReference(a2);
      if ( isRootPartition(v7) && CIVChannel::ContainerConnected(*((_DWORD *)this + 324)) )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*((_QWORD *)a2 + 51) + 40LL) )
        {
          v10 = 0;
          IVRootDeliver::PnP::SendRootPnpCreated(a2, (struct RawInputManagerDeviceObject *)&v10, v8);
        }
        else
        {
          *((_DWORD *)a2 + 64) |= 0x80000000;
        }
      }
      return 1;
    }
    else
    {
      HMMarkObjectDestroy((_DWORD *)v6);
      HMRemoveHandleForObject((int *)v6);
    }
  }
  return v4;
}
