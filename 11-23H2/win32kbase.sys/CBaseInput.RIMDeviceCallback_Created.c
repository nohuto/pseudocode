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

__int64 __fastcall CBaseInput::RIMDeviceCallback_Created(
        CBaseInput *this,
        struct RawInputManagerDeviceObject *a2,
        __int64 a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 v8; // rcx
  const struct CONTAINER_ID *v9; // r8
  int v11; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  v6 = HMCreateHandleForObject((__int64)a2 + 72, 0x13u, a3);
  v7 = v6;
  if ( v6 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(CBaseInput *, struct RawInputManagerDeviceObject *, __int64))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           v6) )
    {
      *(_QWORD *)(v7 + 56) = **((_QWORD **)this + 158);
      **((_QWORD **)this + 158) = v7;
      RawInputManagerDeviceObjectReference(a2);
      if ( isRootPartition(v8) && CIVChannel::ContainerConnected(*((_DWORD *)this + 324)) )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*((_QWORD *)a2 + 51) + 40LL) )
        {
          v11 = 0;
          IVRootDeliver::PnP::SendRootPnpCreated(a2, (struct RawInputManagerDeviceObject *)&v11, v9);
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
      HMMarkObjectDestroy((_DWORD *)v7);
      HMRemoveHandleForObject((int *)v7);
    }
  }
  return v5;
}
