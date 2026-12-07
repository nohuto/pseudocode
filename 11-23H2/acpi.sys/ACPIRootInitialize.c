/*
 * XREFs of ACPIRootInitialize
 * Callers:
 *     ACPITableLoad
 * Callees:
 *     __security_check_cookie
 *     _ACPIInternalError
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     ACPIEvaluateOscMethodOnRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIFixedFeatureButtonInitialize
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIPccLegacyInitialize
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 *     ACPIVerifyUSB4Presence
 *     ACPIWriteOscSupportToRegistry
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     AMLIGetParent
 *     AMLISetNSObjectContext
 *     HviGetHypervisorFeatures
 *     IsHypervisorCpcCapable
 *     IsHypervisorLpiCapable
 *     OSCreateHandle
 *     OSOpenHandle
 *     OSReadRegValue
 *     OSWriteRegValue
 *     WPP_RECORDER_SF_
 */

__int64 ACPIRootInitialize()
{
  unsigned __int16 v0; // r15
  int v1; // r12d
  int v2; // edi
  int v3; // r14d
  unsigned int v4; // r13d
  __int64 v5; // rbx
  __int64 *v6; // rcx
  volatile signed __int32 *v7; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // al
  bool v14; // bl
  USHORT HighestNodeNumber; // ax
  USHORT v16; // si
  USHORT v17; // bx
  USHORT ActiveGroupCount; // ax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned int v24; // ebx
  _QWORD *v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int8 v31; // al
  bool v32; // cc
  _QWORD *v33; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-60h]
  __int64 v36; // [rsp+28h] [rbp-58h]
  HANDLE Handle; // [rsp+30h] [rbp-50h] BYREF
  int v38; // [rsp+38h] [rbp-48h] BYREF
  int v39[4]; // [rsp+40h] [rbp-40h] BYREF
  int v40[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 Data; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v42[8]; // [rsp+68h] [rbp-18h] BYREF

  v0 = 0;
  v38 = 0;
  Data = 0LL;
  v42[0] = 0;
  *(_QWORD *)v39 = 0LL;
  v1 = 0;
  Usb4ControlGranted = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( (int)AMLIGetNameSpaceObject("\\_SB", 0LL, v39, 0) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x1Eu,
        (LPGUID)&WPP_751107becb7a3b7b48760ac4afe26340_Traceguids);
    }
    ACPIInternalError(0x110B98uLL);
  }
  ACPIInitReferenceDeviceExtension(RootDeviceExtension);
  v5 = *(_QWORD *)v39;
  v6 = *(__int64 **)v39;
  *(_QWORD *)(RootDeviceExtension + 760) = *(_QWORD *)v39;
  AMLISetNSObjectContext(v6, RootDeviceExtension);
  ACPIRootDeviceNotifyPepDiscoverDevice();
  ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice();
  ACPIFixedFeatureButtonInitialize();
  v7 = (volatile signed __int32 *)AMLIGetParent(v5);
  v8 = AMLIGetNamedChild(v7, 1229867359);
  AMLIDereferenceHandleEx(v7);
  if ( v8 )
  {
    AMLIAsyncEvalObject(v8, 0LL, 0, 0LL, 0LL, 0LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
  }
  if ( (AcpiOverrideAttributes & 0x4000) == 0 )
  {
    v39[0] = 0;
    if ( !(unsigned int)ACPIEvaluateOscWheaMethodOnRootBus(v10, v9, v11, v12, v39) )
    {
      v2 = 1;
    }
  }
  ACPIPccLegacyInitialize(v10);
  v13 = IsHypervisorLpiCapable();
  *(_OWORD *)v40 = 0LL;
  v14 = v13;
  HviGetHypervisorFeatures();
  if ( (*(_QWORD *)v40 & 0x100000000000LL) != 0 )
  {
    if ( !IsHypervisorCpcCapable() )
    {
      AcpiRootFeaturesSupported &= 0xFFFEEF9F;
    }
    if ( !v14 )
    {
      AcpiRootFeaturesSupported &= ~1u;
    }
    v38 |= 1u;
  }
  HighestNodeNumber = KeQueryHighestNodeNumber();
  v16 = HighestNodeNumber + 1;
  v17 = 0;
  if ( HighestNodeNumber != 0xFFFF )
  {
    do
    {
      if ( KeQueryNodeActiveProcessorCount(v17) )
      {
        ++v0;
      }
      ++v17;
    }
    while ( v17 < v16 );
    v3 = 0;
  }
  ActiveGroupCount = KeQueryActiveGroupCount();
  if ( v0 > 1u || ActiveGroupCount > 1u )
  {
    AcpiRootFeaturesSupported &= ~0x1000u;
  }
  LODWORD(Handle) = 4;
  *(_QWORD *)v40 = 0LL;
  v39[0] = 0;
  if ( (int)OSOpenHandle(
              "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters",
              0LL,
              (HANDLE *)v40) >= 0
    && (int)OSReadRegValue("USB4OSNativeCMPresent", *(void **)v40, v39, (unsigned int *)&Handle) >= 0 )
  {
    if ( v39[0] )
    {
      AcpiRootFeaturesSupported |= 0x40000u;
    }
    else
    {
      AcpiRootFeaturesSupported &= ~0x40000u;
    }
  }
  if ( (AcpiOverrideAttributes & 0x8000000) != 0 )
  {
    AcpiRootFeaturesSupported &= ~0x200000u;
  }
  if ( !(unsigned int)ACPIEvaluateOscMethodOnRootBus(v19, 0, v20) )
  {
    v24 = ((unsigned int)AcpiRootFeaturesSupported >> 4) & 1;
    AcpiRootFeaturesGranted = AcpiRootFeaturesSupported;
    if ( v24 )
    {
      v2 = 1;
    }
    if ( (AcpiRootFeaturesSupported & 0x20) != 0 )
    {
      LOBYTE(v22) = -(AcpiRootFeaturesSupported & 0x40);
      v3 = ((AcpiRootFeaturesSupported & 0x40) != 0) + 1;
    }
    if ( (AcpiRootFeaturesSupported & 0x40000) != 0 )
    {
      if ( (int)ACPIVerifyUSB4Presence(v22, v21, v23) < 0 )
      {
        Usb4ControlGranted = 0;
        Usb4ControlRetained = 0;
      }
      else
      {
        Usb4ControlGranted = 1;
        Usb4ControlRetained = 1;
      }
    }
    v1 = v24;
    v4 = ((unsigned int)AcpiRootFeaturesSupported >> 19) & 1;
    if ( (AcpiRootFeaturesSupported & 0x200000) != 0 && (AcpiOverrideAttributes & 0x8000000) == 0 )
    {
      AcpiPrmSupportGranted = 1;
    }
  }
  v25 = *(_QWORD **)(RootDeviceExtension + 760);
  *(_OWORD *)v40 = SB_OSC_IOV_UUID;
  ACPIAmliEvaluateOsc(v25, (__int64)v40, v23, 1u, &v38);
  Handle = 0LL;
  *(_OWORD *)v40 = SB_OSC_VSM_UUID;
  ACPIAmliEvaluateOsc(*(_QWORD **)(RootDeviceExtension + 760), (__int64)v40, v26, 2u, &Handle);
  LODWORD(v36) = (unsigned __int8)AcpiPrmSupportGranted;
  LODWORD(MessageGuid) = v4;
  ACPIWriteOscSupportToRegistry(v2, v1, v3, v27, MessageGuid, v36);
  if ( v2 )
  {
    ACPIEvaluateDsmEmcaMethodOnRootBus(v28, (__int64)&Data);
    Handle = 0LL;
    if ( (int)OSCreateHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle) >= 0 )
    {
      OSWriteRegValue("EMcaLoggingSupport", Handle, &Data, 1u);
      OSWriteRegValue("EMcaL1DirectoryBase", Handle, v42, 8u);
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
  }
  AcpiInterruptCombiningSupported = 0;
  v30 = *((_QWORD *)AcpiInformation + 1);
  v31 = *(_BYTE *)(v30 + 8);
  v32 = v31 <= 6u;
  if ( v31 == 6 )
  {
    if ( *(_BYTE *)(v30 + 131) >= 2u )
    {
LABEL_51:
      AcpiRootFeaturesSupported |= 0x2000u;
      ACPIEvaluateOscMethodOnRootBus(v30, 1u, v29);
      AcpiInterruptCombiningSupported = (AcpiRootFeaturesSupported & 0x2000) != 0;
      goto LABEL_52;
    }
    v32 = 1;
  }
  if ( !v32 )
  {
    goto LABEL_51;
  }
LABEL_52:
  v33 = (_QWORD *)(RootDeviceExtension + 864);
  *(_QWORD *)(RootDeviceExtension + 872) = RootDeviceExtension + 864;
  *v33 = v33;
  KeInitializeEvent((PRKEVENT)(RootDeviceExtension + 904), SynchronizationEvent, 1u);
  Usb4FeatureControlPushLock = 0LL;
  AcpiUsb4FeatureControlGranted = 0;
  ACPIInternalSetDeviceInterface(*(PDEVICE_OBJECT *)(RootDeviceExtension + 784), &GUID_ACPI_ROOT_DEVICE_UUID);
  return 0LL;
}
