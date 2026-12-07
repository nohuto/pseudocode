/*
 * XREFs of ?SendRootPnp@PnP@IVRootDeliver@@YAJPEAUDEVICEINFO@@KAEBUCONTAINER_ID@@@Z
 * Callers:
 *     ?ivInitialSendPnpForChildPartition@CBaseInput@@IEAAXUCONTAINER_ID@@@Z
 *     ?RIMDeviceCallback_Closed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Destroyed@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 *     ?RIMDeviceCallback_Opened@CBaseInput@@AEAAKPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??0CIVGenericSerializer@@QEAA@W4IVPacketType@@@Z
 *     ??1CIVSerializer@@UEAA@XZ
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?SendPnP@Detail@PnP@IVRootDeliver@@YAJAEBVCIVSerializer@@KAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     ?Serialize@CIVSerializer@@IEAAJAEAU_UNICODE_STRING@@AEBU2@_N@Z
 */

__int64 __fastcall IVRootDeliver::PnP::SendRootPnp(
        IVRootDeliver::PnP *this,
        struct DEVICEINFO *a2,
        struct RawInputManagerDeviceObject *a3,
        const struct CONTAINER_ID *a4)
{
  int v5; // esi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rdx
  const struct CONTAINER_ID *v11; // r9
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]

  v5 = (int)a2;
  if ( *((_BYTE *)this + 48) > 2u )
  {
    return 0LL;
  }
  if ( (_DWORD)a2 == 2 )
  {
    v8 = *((_DWORD *)this + 46);
    if ( v8 < 0 )
    {
      *((_DWORD *)this + 46) = v8 & 0x7FFFFFFF;
      IVRootDeliver::PnP::SendRootPnpCreated(*((IVRootDeliver::PnP **)this + 4), a3, a3);
    }
  }
  CIVGenericSerializer::CIVGenericSerializer(v12, 1);
  if ( v13 )
  {
    v9 = CIVSerializer::Serialize(
           (CIVSerializer *)v12,
           (struct _UNICODE_STRING *)(v13 + 8),
           (const struct _UNICODE_STRING *)this + 13,
           1);
    if ( v9 >= 0 )
    {
      v9 = CIVSerializer::ExtendByMeasuredExtra((CIVSerializer *)v12);
      if ( v9 >= 0 )
      {
        v10 = v13;
        *(_DWORD *)v13 = v5;
        *(_DWORD *)(v10 + 24) = *((unsigned __int8 *)this + 48);
        v9 = CIVSerializer::Serialize(
               (CIVSerializer *)v12,
               (struct _UNICODE_STRING *)(v10 + 8),
               (const struct _UNICODE_STRING *)this + 13,
               0);
        if ( v9 >= 0 )
        {
          *(_DWORD *)v13 = v5;
          v9 = IVRootDeliver::PnP::Detail::SendPnP(
                 (IVRootDeliver::PnP::Detail *)v12,
                 (const struct CIVSerializer *)*((unsigned __int8 *)this + 48),
                 (__int64)a3,
                 v11);
        }
      }
    }
  }
  else
  {
    v9 = -1073741801;
  }
  v12[0] = &CIVGenericSerializer::`vftable';
  CIVSerializer::~CIVSerializer((CIVSerializer *)v12);
  return (unsigned int)v9;
}
