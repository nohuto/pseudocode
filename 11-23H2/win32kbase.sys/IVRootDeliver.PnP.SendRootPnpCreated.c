/*
 * XREFs of ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 *     ?RIMDeviceCallback_Created@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 * Callees:
 *     ??0CIVSerializer@@QEAA@W4IVPacketType@@KK@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?IVMeasureRimDevForIVPnpCreatePacket@@YAJPEAURIMDEV@@AEBU_UNICODE_STRING@@AEAVCIVPnPCreateSerializer@@@Z
 *     ?IVSerializeRimDevForIVPnpCreatePacket@@YAJPEAURIMDEV@@AEBU_UNICODE_STRING@@AEAVCIVPnPCreateSerializer@@@Z
 *     ?SendPnP@Detail@PnP@IVRootDeliver@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     RawInputManagerDeviceObjectResolveHandle
 */

__int64 __fastcall IVRootDeliver::PnP::SendRootPnpCreated(
        IVRootDeliver::PnP *this,
        struct RawInputManagerDeviceObject *a2,
        const struct CONTAINER_ID *a3)
{
  unsigned __int64 v4; // rsi
  __int64 result; // rax
  char *v6; // rcx
  PVOID v7; // rdi
  int v8; // ebx
  const struct CONTAINER_ID *v9; // r9
  struct _UNICODE_STRING v10; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD *v12; // [rsp+40h] [rbp-20h]
  char *v13; // [rsp+80h] [rbp+20h] BYREF

  v10 = 0LL;
  v4 = ((unsigned __int64)this + 72) & -(__int64)(this != 0LL);
  if ( *(_BYTE *)(v4 + 0x30) > 2u )
  {
    return 0LL;
  }
  v6 = *(char **)((((unsigned __int64)this + 72) & -(__int64)(this != 0LL)) + 0x530);
  v7 = 0LL;
  v13 = 0LL;
  if ( v6 )
  {
    result = RawInputManagerDeviceObjectResolveHandle(v6, 3u, 1, (PVOID *)&v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = v13;
    v10 = *(struct _UNICODE_STRING *)(v13 + 280);
  }
  CIVSerializer::CIVSerializer((__int64)v11, 0);
  v11[0] = &CIVGenericSerializer::`vftable';
  if ( v12 )
  {
    v8 = IVMeasureRimDevForIVPnpCreatePacket((struct RIMDEV *)v4, &v10, (struct CIVPnPCreateSerializer *)v11);
    if ( v8 >= 0 )
    {
      v8 = CIVSerializer::ExtendByMeasuredExtra((CIVSerializer *)v11);
      if ( v8 >= 0 )
      {
        v8 = IVSerializeRimDevForIVPnpCreatePacket((struct RIMDEV *)v4, &v10, (struct CIVPnPCreateSerializer *)v11);
        if ( v8 >= 0 )
        {
          *v12 = 1;
          v8 = IVRootDeliver::PnP::Detail::SendPnP(
                 (IVRootDeliver::PnP::Detail *)v11,
                 (const struct CIVSerializer *)*(unsigned __int8 *)(v4 + 48),
                 (__int64)a2,
                 v9);
        }
      }
    }
  }
  else
  {
    v8 = -1073741801;
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  v11[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v11);
  return (unsigned int)v8;
}
