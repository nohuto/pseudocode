/*
 * XREFs of ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 * Callers:
 *     ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callees:
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqD
 *     WPP_RECORDER_SF_qqd
 */

__int64 __fastcall ndisMiniportQueryDevicePropertyData(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const struct _DEVPROPKEY *a2,
        wchar_t **a3)
{
  _DEVICE_OBJECT *PhysicalDeviceObject; // rdi
  unsigned __int32 DevicePropertyData; // ebx
  wchar_t *Data; // rax
  wchar_t *v8; // r14
  NTSTATUS v9; // eax
  size_t v10; // rbx
  PDEVPROPTYPE Type; // [rsp+38h] [rbp-8h]
  PDEVPROPTYPE Typea; // [rsp+38h] [rbp-8h]
  ULONG v14; // [rsp+70h] [rbp+30h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+38h] BYREF
  wchar_t *v16; // [rsp+80h] [rbp+40h] BYREF

  NumberOfBytes = (SIZE_T)a2;
  *a3 = 0LL;
  PhysicalDeviceObject = a1->PhysicalDeviceObject;
  LODWORD(NumberOfBytes) = 0;
  v14 = 0;
  DevicePropertyData = IoGetDevicePropertyData(
                         PhysicalDeviceObject,
                         &DEVPKEY_Device_InstanceId,
                         0,
                         0,
                         0,
                         0LL,
                         (PULONG)&NumberOfBytes,
                         &v14);
  if ( (int)(DevicePropertyData + 0x80000000) >= 0 && DevicePropertyData != -1073741789 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Type) = DevicePropertyData;
      WPP_RECORDER_SF_qqd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x15u,
        (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
        a1,
        PhysicalDeviceObject,
        Type);
    }
    return DevicePropertyData;
  }
  if ( (unsigned int)NumberOfBytes >= 2 && (NumberOfBytes & 1) == 0 )
  {
    Data = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'naDN');
    v8 = Data;
    if ( Data )
    {
      v16 = Data;
      *Data = 0;
      v9 = IoGetDevicePropertyData(
             PhysicalDeviceObject,
             &DEVPKEY_Device_InstanceId,
             0,
             0,
             NumberOfBytes,
             Data,
             (PULONG)&NumberOfBytes,
             &v14);
      DevicePropertyData = v9;
      if ( v9 < 0 )
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Typea) = v9;
          WPP_RECORDER_SF_qqd(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x18u,
            (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
            a1,
            PhysicalDeviceObject,
            Typea);
        }
      }
      else if ( v14 == 18 || v14 == 25 )
      {
        v10 = (unsigned __int64)(unsigned int)NumberOfBytes >> 1;
        if ( v10 - 1 == wcsnlen(v8, v10) )
        {
          *a3 = v8;
          return 0LL;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x1Au,
            (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
            a1,
            PhysicalDeviceObject);
        }
        DevicePropertyData = -1073741762;
      }
      else
      {
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Typea) = v14;
          WPP_RECORDER_SF_qqD(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x19u,
            (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
            a1,
            PhysicalDeviceObject,
            Typea);
        }
        DevicePropertyData = -1073741811;
      }
    }
    else
    {
      v16 = 0LL;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x17u,
          (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
          a1,
          PhysicalDeviceObject);
      }
      DevicePropertyData = -1073741670;
    }
    wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>((void **)&v16);
    return DevicePropertyData;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x16u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      PhysicalDeviceObject);
  }
  return 3221225534LL;
}
