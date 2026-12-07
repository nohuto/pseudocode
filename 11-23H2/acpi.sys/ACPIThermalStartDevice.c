/*
 * XREFs of ACPIThermalStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIRegisterForDeviceNotifications
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalLoopEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIThermalStartDevice(PDEVICE_OBJECT PhysicalDeviceObject, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  const char *v5; // rbp
  __int64 v6; // rcx
  const char *v7; // rcx
  const char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rsi
  _KEVENT *v11; // r12
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  void *v14; // r8
  __int64 v15; // rcx
  int SensorDevice; // edi
  __int64 v17; // rcx
  const char *v18; // rax
  PVOID *v19; // r14
  PIRP *v20; // rsi
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PIRP Irp; // rax
  _QWORD *Pool2; // rax
  _DEVICE_OBJECT *v24; // rcx
  __int64 v25; // rcx
  const char *v26; // rax
  void *v27; // rcx
  __int64 v29; // [rsp+50h] [rbp-98h] BYREF
  __int128 v30; // [rsp+60h] [rbp-88h] BYREF
  _OWORD v31[3]; // [rsp+70h] [rbp-78h] BYREF

  DWORD1(v31[0]) = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v5 = (const char *)&qword_1C00622D0;
  v6 = *(_QWORD *)(DeviceExtension + 200);
  *(_DWORD *)(v6 + 92) = -1;
  *(_DWORD *)(v6 + 96) = 100;
  v7 = (const char *)&qword_1C00622D0;
  *(_DWORD *)(DeviceExtension + 192) |= 0x8000000u;
  v8 = (const char *)&qword_1C00622D0;
  v9 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v7 = *(const char **)(DeviceExtension + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v8 = *(const char **)(DeviceExtension + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
      (char)a2,
      DeviceExtension,
      v7,
      v8);
  }
  v10 = *(_QWORD *)(DeviceExtension + 200);
  v11 = (_KEVENT *)(v10 + 280);
  KeClearEvent((PRKEVENT)(v10 + 280));
  *(_QWORD *)(v10 + 112) = AMLIGetNamedChild(*(_QWORD **)(DeviceExtension + 760), 1347245151);
  memset(v31, 0, sizeof(v31));
  v12 = *(_QWORD **)(DeviceExtension + 760);
  v29 = 0LL;
  v30 = THRM_EXTENSIONS_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v12, (__int64)&v30, 0, 0, v31, &v29) < 0 )
  {
    *(_DWORD *)(v10 + 128) = 0;
  }
  else
  {
    v15 = v29;
    if ( *(_WORD *)(v29 + 2) == 3 && *(_DWORD *)(v29 + 24) )
    {
      v13 = **(unsigned __int8 **)(v29 + 32);
      *(_DWORD *)(v10 + 128) = v13;
    }
    AMLIFreeDataBuffs(v15, v13, v14);
  }
  SensorDevice = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVICE_THERMAL_ZONE);
  if ( SensorDevice < 0 )
  {
    v17 = *(_QWORD *)(DeviceExtension + 8);
    v18 = (const char *)&qword_1C00622D0;
    if ( (v17 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(DeviceExtension + 608);
      if ( (v17 & 0x400000000000LL) != 0 )
      {
        v18 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x15u,
        (LPGUID)&WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
        SensorDevice,
        DeviceExtension,
        v5,
        v18);
    }
    v19 = (PVOID *)(v10 + 200);
    v20 = (PIRP *)(v10 + 192);
    goto LABEL_32;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(DeviceExtension + 768));
  v19 = (PVOID *)(v10 + 200);
  *(_QWORD *)(v10 + 200) = AttachedDeviceReference;
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
  v20 = (PIRP *)(v10 + 192);
  *v20 = Irp;
  if ( !Irp
    || (ACPIRegisterForDeviceNotifications(
          *(_QWORD *)(DeviceExtension + 768),
          (__int64)ACPIThermalEvent,
          *(_QWORD *)(DeviceExtension + 768)),
        (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'TpcA')) == 0LL) )
  {
    SensorDevice = -1073741670;
LABEL_32:
    if ( *v19 )
    {
      ObfDereferenceObject(*v19);
      *v19 = 0LL;
    }
    if ( *v20 )
    {
      IoFreeIrp(*v20);
      *v20 = 0LL;
    }
    v27 = *(void **)(DeviceExtension + 224);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 'TpcA');
      *(_QWORD *)(DeviceExtension + 224) = 0LL;
    }
    KeSetEvent(v11, 0, 0);
    goto LABEL_39;
  }
  Pool2[1] = &ACPIThermalGuidList;
  Pool2[2] = ACPIThermalQueryWmiRegInfo;
  Pool2[3] = ACPIThermalQueryWmiDataBlock;
  *(_DWORD *)Pool2 = 1;
  v24 = *(_DEVICE_OBJECT **)(DeviceExtension + 768);
  *(_QWORD *)(DeviceExtension + 224) = Pool2;
  SensorDevice = IoWMIRegistrationControl(v24, 1u);
  if ( SensorDevice < 0 )
  {
    goto LABEL_32;
  }
  SensorDevice = ACPIThermalGetSensorDevice((_QWORD *)DeviceExtension);
  if ( SensorDevice < 0 )
  {
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(DeviceExtension + 768), 2u);
    v25 = *(_QWORD *)(DeviceExtension + 8);
    v26 = (const char *)&qword_1C00622D0;
    if ( (v25 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(DeviceExtension + 608);
      if ( (v25 & 0x400000000000LL) != 0 )
      {
        v26 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x16u,
        (LPGUID)&WPP_93ea93d83ec03a4680542420a9c7ec01_Traceguids,
        SensorDevice,
        DeviceExtension,
        v5,
        v26);
    }
    goto LABEL_32;
  }
  ACPIThermalAcquireCoolingInterfaces(DeviceExtension);
  *(_DWORD *)(DeviceExtension + 368) = 2;
  SensorDevice = ACPIDeviceInternalDeviceRequest((_QWORD *)DeviceExtension, 1LL, 0LL, 0LL, 0);
  if ( SensorDevice == 259 )
  {
    SensorDevice = 0;
  }
  ACPIThermalLoopEx(DeviceExtension, 0x8000000, 0x10000000);
  if ( SensorDevice < 0 )
  {
    goto LABEL_32;
  }
LABEL_39:
  a2->IoStatus.Status = SensorDevice;
  IofCompleteRequest(a2, 0);
  return (unsigned int)SensorDevice;
}
