/*
 * XREFs of USBPORT_StartDevice @ 0x1C00296D8
 * Callers:
 *     USBPORT_DeferredStartDevice @ 0x1C0033D2C (USBPORT_DeferredStartDevice.c)
 * Callees:
 *     MPf_StartController @ 0x1C0002704 (MPf_StartController.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C0004B04 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     USBPORT_MpInterrupts @ 0x1C0005020 (USBPORT_MpInterrupts.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C001237C (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_ReadWriteConfigSpace @ 0x1C00184CC (USBPORT_ReadWriteConfigSpace.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     memset @ 0x1C0019580 (memset.c)
 *     MPf_GetHcCapabilities @ 0x1C0026518 (MPf_GetHcCapabilities.c)
 *     MPf_PreStartController @ 0x1C0026730 (MPf_PreStartController.c)
 *     USBPORT_XdpcEnableAll @ 0x1C0027300 (USBPORT_XdpcEnableAll.c)
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C0027970 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_GetAcpiDeviceInfo @ 0x1C0028228 (USBPORT_GetAcpiDeviceInfo.c)
 *     USBPORT_GetGlobalHacks @ 0x1C00284E4 (USBPORT_GetGlobalHacks.c)
 *     USBPORT_GetHcFlavor @ 0x1C0028630 (USBPORT_GetHcFlavor.c)
 *     USBPORT_GetHcFlavor_FromACPI @ 0x1C00288A8 (USBPORT_GetHcFlavor_FromACPI.c)
 *     USBPORT_GetUrsDeviceInfo @ 0x1C00289D8 (USBPORT_GetUrsDeviceInfo.c)
 *     USBPORT_IsCompanionController @ 0x1C00290C8 (USBPORT_IsCompanionController.c)
 *     USBPORT_QueryCapabilities @ 0x1C002928C (USBPORT_QueryCapabilities.c)
 *     USBPORT_QueryPciBusInterface @ 0x1C0029524 (USBPORT_QueryPciBusInterface.c)
 *     USBPORT_SelectiveSuspendRegistry @ 0x1C0029674 (USBPORT_SelectiveSuspendRegistry.c)
 *     USBPORT_StartDM_Timer @ 0x1C00320E0 (USBPORT_StartDM_Timer.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x1C00348E4 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     USBPORT_IsEnumeratorEqual @ 0x1C0035310 (USBPORT_IsEnumeratorEqual.c)
 *     USBPORT_SetRegistryKeyValueForPdo @ 0x1C00359D4 (USBPORT_SetRegistryKeyValueForPdo.c)
 *     USBPORT_ComputeHcPowerStates @ 0x1C003624C (USBPORT_ComputeHcPowerStates.c)
 *     USBPORT_RuntimePMRegister @ 0x1C0042120 (USBPORT_RuntimePMRegister.c)
 */

__int64 __fastcall USBPORT_StartDevice(PDEVICE_OBJECT DeviceObject, unsigned int *a2)
{
  _WORD *DeviceExtension; // rbx
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  void *v18; // rdx
  __int64 v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rdi
  _BYTE *v22; // r13
  unsigned int HcFlavor_FromACPI; // eax
  unsigned __int16 *v24; // r12
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  _DWORD *v29; // r8
  __int64 v30; // r9
  __int16 *v31; // r14
  int v32; // eax
  void *v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  void *v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // eax
  void *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  unsigned __int8 v44; // r8
  unsigned int v45; // ecx
  unsigned int v46; // edx
  unsigned int HcFlavor; // eax
  int v48; // eax
  unsigned int v49; // eax
  __int16 v50; // dx
  unsigned __int8 v51; // al
  unsigned __int8 v52; // al
  char v53; // al
  __int64 v54; // rcx
  __int16 v55; // cx
  void *v56; // rdx
  __int64 v57; // rcx
  void *v58; // rdx
  void *v59; // rdx
  __int64 v60; // rax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  __int64 v64; // r9
  void *v65; // r8
  __int64 v66; // rdx
  struct _DMA_ADAPTER *DmaAdapter; // rax
  struct _DMA_ADAPTER *v68; // rax
  _DWORD *v69; // rdi
  _DEVICE_OBJECT *v70; // rcx
  struct _DMA_ADAPTER *v71; // rax
  KIRQL v72; // cl
  KAFFINITY v73; // rax
  NTSTATUS v74; // eax
  void *v75; // rdx
  __int64 v76; // rcx
  int started; // eax
  int v78; // eax
  int v79; // eax
  __int64 v80; // r9
  void *v81; // r8
  __int64 v82; // r14
  __int64 v83; // rdx
  void *v84; // rdx
  __int64 v85; // rcx
  void *v86; // rdx
  __int64 v87; // rcx
  _BYTE v89[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v90; // [rsp+44h] [rbp-BCh] BYREF
  int v91; // [rsp+48h] [rbp-B8h] BYREF
  int v92; // [rsp+4Ch] [rbp-B4h] BYREF
  int v93; // [rsp+50h] [rbp-B0h] BYREF
  int v94; // [rsp+54h] [rbp-ACh] BYREF
  int v95; // [rsp+58h] [rbp-A8h] BYREF
  int v96; // [rsp+5Ch] [rbp-A4h] BYREF
  _DWORD v97[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp-98h] BYREF
  int v99; // [rsp+6Ch] [rbp-94h]
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+70h] [rbp-90h] BYREF
  struct _DEVICE_DESCRIPTION DeviceDescription; // [rsp+C0h] [rbp-40h] BYREF

  ResultLength = 0;
  v92 = 0;
  v90 = 0;
  v96 = 0;
  v91 = 0;
  v93 = 0;
  v94 = 0;
  v95 = 0;
  v89[0] = 0;
  memset(&DeviceDescription, 0, sizeof(DeviceDescription));
  DeviceExtension = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)DeviceExtension + 5) )
  {
    v5 = *((_QWORD *)DeviceExtension + 5)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 6) & *((_DWORD *)DeviceExtension
                                                                                                + 8));
    *(_DWORD *)v5 = 1045713491;
    *(_QWORD *)(v5 + 8) = DeviceObject;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    DeviceExtension = DeviceObject->DeviceExtension;
  }
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension, *(_DWORD *)DeviceExtension, 0x4F444648u);
  v6 = DeviceExtension[838] & 0x80;
  *((_QWORD *)DeviceExtension + 166) = 0LL;
  *((_DWORD *)DeviceExtension + 419) = v6;
  *((_DWORD *)DeviceExtension + 1314) = 0;
  *((_QWORD *)DeviceExtension + 138) = 0LL;
  *((_QWORD *)DeviceExtension + 139) = 0LL;
  *((_DWORD *)DeviceExtension + 421) = 0;
  *((_DWORD *)DeviceExtension + 423) = 1;
  *((_DWORD *)DeviceExtension + 110) = 1;
  PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
  USBPORT_GetGlobalHacks(v7, (__int64)&v92, (__int64)&v96, (__int64)(DeviceExtension + 532), (__int64)&v91);
  *((_DWORD *)DeviceExtension + 419) ^= (*((_DWORD *)DeviceExtension + 419) ^ (v91 << 9)) & 0x200;
  if ( v92 )
  {
    *((_DWORD *)DeviceExtension + 335) = 3;
  }
  else if ( !*((_DWORD *)DeviceExtension + 335) )
  {
    v8 = 2 - (unsigned int)USBPORT_SelectiveSuspendRegistry((__int64)DeviceObject);
    *((_DWORD *)DeviceExtension + 335) = v8;
  }
  LOBYTE(v9) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v8, *((_QWORD *)DeviceExtension + 128), v9, L"CommonBuffer2GBLimit", 42, &v93, 4);
  v10 = *((_QWORD *)DeviceExtension + 128);
  *((_DWORD *)DeviceExtension + 576) = v93 != 0;
  LOBYTE(v11) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v12, v10, v11, L"ForceHCResetOnResume", 42, &v94, 4);
  v13 = *((_QWORD *)DeviceExtension + 128);
  *((_DWORD *)DeviceExtension + 1344) = v94 != 0;
  LOBYTE(v14) = 1;
  USBPORT_GetRegistryKeyValueForPdo(v15, v13, v14, L"FastResumeEnable", 34, &v95, 4);
  *((_DWORD *)DeviceExtension + 441) = v95 != 0;
  if ( *((_BYTE *)a2 + 68) )
  {
    *((_DWORD *)DeviceExtension + 332) |= 0x20u;
    v17 = 1;
  }
  else
  {
    v17 = 0;
  }
  v97[1] = v17;
  USBPORT_SetRegistryKeyValueForPdo(*((_QWORD *)DeviceExtension + 128), v16, 4LL, L"DetectedLegacyBIOS");
  v18 = DeviceObject->DeviceExtension;
  v19 = *((unsigned int *)DeviceExtension + 330);
  v99 = *((_DWORD *)DeviceExtension + 330);
  if ( *((_QWORD *)v18 + 5) )
  {
    v20 = *((_QWORD *)v18 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v18 + 6) & *((_DWORD *)v18 + 8));
    *(_DWORD *)v20 = 1347383405;
    *(_QWORD *)(v20 + 8) = v19;
    *(_QWORD *)(v20 + 16) = 0LL;
    *(_QWORD *)(v20 + 24) = *a2;
  }
  if ( (unsigned __int8)USBPORT_IsEnumeratorEqual(DeviceExtension, L"URS") )
  {
    *((_BYTE *)DeviceExtension + 7144) = 1;
    LODWORD(v21) = USBPORT_GetUrsDeviceInfo((__int64)DeviceObject);
    if ( (int)v21 < 0 )
      goto LABEL_129;
  }
  v22 = DeviceExtension + 1048;
  if ( (v19 & 0x2000) != 0 )
  {
    *v22 = 1;
    goto LABEL_16;
  }
  if ( !*v22 )
  {
    if ( !*((_BYTE *)DeviceExtension + 7144) )
    {
      LODWORD(v21) = USBPORT_QueryPciBusInterface(DeviceObject);
      if ( (int)v21 < 0 )
        goto LABEL_129;
    }
    v31 = DeviceExtension + 682;
    v32 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, DeviceExtension + 682, 0, 2u);
    v33 = DeviceObject->DeviceExtension;
    v21 = v32;
    if ( *((_QWORD *)v33 + 5) )
    {
      v34 = *((_QWORD *)v33 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v33 + 6) & *((_DWORD *)v33 + 8));
      *(_DWORD *)v34 = 1684633159;
      v35 = (unsigned __int16)*v31;
      *(_QWORD *)(v34 + 16) = 0LL;
      *(_QWORD *)(v34 + 8) = v35;
      *(_QWORD *)(v34 + 24) = v21;
    }
    if ( (int)v21 < 0 )
      goto LABEL_129;
    v24 = DeviceExtension + 683;
    v36 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, DeviceExtension + 683, 2u, 2u);
    v37 = DeviceObject->DeviceExtension;
    v21 = v36;
    if ( *((_QWORD *)v37 + 5) )
    {
      v38 = *((_QWORD *)v37 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v37 + 6) & *((_DWORD *)v37 + 8));
      *(_DWORD *)v38 = 1684628551;
      v39 = *v24;
      *(_QWORD *)(v38 + 16) = 0LL;
      *(_QWORD *)(v38 + 8) = v39;
      *(_QWORD *)(v38 + 24) = v21;
    }
    if ( (int)v21 < 0 )
      goto LABEL_129;
    v40 = USBPORT_ReadWriteConfigSpace((__int64)DeviceObject, 1, &v90, 8u, 4u);
    v41 = DeviceObject->DeviceExtension;
    v21 = v40;
    if ( *((_QWORD *)v41 + 5) )
    {
      v42 = *((_QWORD *)v41 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v41 + 6) & *((_DWORD *)v41 + 8));
      *(_DWORD *)v42 = 1986359879;
      v43 = v90;
      *(_QWORD *)(v42 + 16) = 0LL;
      *(_QWORD *)(v42 + 8) = v43;
      *(_QWORD *)(v42 + 24) = v21;
    }
    if ( (int)v21 < 0 )
      goto LABEL_129;
    v44 = v90;
    *((_BYTE *)DeviceExtension + 1368) = v90;
    v45 = HIBYTE(v90);
    *((_BYTE *)DeviceExtension + 1369) = HIBYTE(v90);
    v46 = HIWORD(v90);
    *((_BYTE *)DeviceExtension + 1370) = BYTE2(v90);
    *((_BYTE *)DeviceExtension + 1371) = BYTE1(v90);
    if ( (_BYTE)v45 != 12 || (_BYTE)v46 != 3 )
    {
      *((_DWORD *)DeviceExtension + 343) = 0;
      *((_DWORD *)DeviceExtension + 332) &= ~0x100u;
      goto LABEL_21;
    }
    HcFlavor = USBPORT_GetHcFlavor((__int64)DeviceObject, *v31, *v24, v44);
    *((_DWORD *)DeviceExtension + 343) = HcFlavor;
    a2[1] = HcFlavor;
    if ( *((_BYTE *)DeviceExtension + 1369) == 12
      && *((_BYTE *)DeviceExtension + 1370) == 3
      && *((_BYTE *)DeviceExtension + 1371) < 0x20u
      && (int)USBPORT_IsCompanionController(DeviceObject, v89) >= 0 )
    {
      v48 = *((_DWORD *)DeviceExtension + 332);
      if ( v89[0] )
        v49 = v48 | 0x100;
      else
        v49 = v48 & 0xFFFFFEFF;
      *((_DWORD *)DeviceExtension + 332) = v49;
    }
    if ( v96 )
      *((_DWORD *)DeviceExtension + 332) &= ~0x100u;
    v50 = *v31;
    if ( *v31 == 4318 )
    {
      if ( *v24 != 60 && *v24 != 91 && *v24 != 104 && *v24 != 216 && *v24 != 232 )
        goto LABEL_21;
      *((_DWORD *)DeviceExtension + 576) = 1;
    }
    else if ( v50 == 4130 )
    {
      if ( *v24 != 30731 )
        goto LABEL_21;
      v53 = *((_BYTE *)DeviceExtension + 1368);
      if ( v53 != 17 && v53 != 20 )
      {
        v52 = v53 - 57;
LABEL_66:
        if ( v52 > 1u )
          goto LABEL_21;
      }
LABEL_67:
      *((_DWORD *)DeviceExtension + 332) |= 0x40000u;
      goto LABEL_21;
    }
    if ( v50 != 4098 )
      goto LABEL_21;
    if ( *v24 != 17285 )
      goto LABEL_21;
    v51 = *((_BYTE *)DeviceExtension + 1368);
    if ( v51 < 0x39u )
      goto LABEL_21;
    if ( v51 > 0x3Au )
    {
      v52 = v51 - 64;
      goto LABEL_66;
    }
    goto LABEL_67;
  }
LABEL_16:
  memset(DeviceExtension + 688, 0, 0x40uLL);
  if ( !*((_BYTE *)DeviceExtension + 7144) )
  {
    LODWORD(v21) = USBPORT_GetAcpiDeviceInfo((__int64)DeviceObject);
    if ( (int)v21 < 0 )
      goto LABEL_129;
  }
  *((_QWORD *)a2 + 26) = *((_QWORD *)DeviceExtension + 189);
  a2[54] = *((_DWORD *)DeviceExtension + 380);
  HcFlavor_FromACPI = USBPORT_GetHcFlavor_FromACPI((__int64)DeviceObject, *((_QWORD *)DeviceExtension + 189));
  *((_DWORD *)DeviceExtension + 343) = HcFlavor_FromACPI;
  a2[1] = HcFlavor_FromACPI;
  if ( (unsigned int)(*((_DWORD *)DeviceExtension + 343) - 4000) <= 1 )
    *((_BYTE *)DeviceExtension + 5776) = 1;
  v24 = DeviceExtension + 683;
  DeviceExtension[682] = -1;
  *((_DWORD *)DeviceExtension + 332) &= ~0x100u;
  *((_DWORD *)DeviceExtension + 342) = -1;
  DeviceExtension[683] = -1;
LABEL_21:
  v25 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 64LL);
  if ( (DeviceExtension[660] & 0x10) != 0 )
    v25 = 448000;
  *((_DWORD *)DeviceExtension + 290) = v25;
  USBPORT_XdpcEnableAll((__int64)DeviceObject);
  v26 = *((_QWORD *)DeviceExtension + 128);
  LOBYTE(v27) = 1;
  v97[0] = *((_DWORD *)DeviceExtension + 290);
  USBPORT_GetRegistryKeyValueForPdo(v28, v26, v27, L"TotalBusBandwidth", 36, v97, 4);
  if ( v97[0] != *((_DWORD *)DeviceExtension + 290) )
    *((_DWORD *)DeviceExtension + 290) = v97[0];
  if ( (*((_DWORD *)DeviceExtension + 330) & 0x10) == 0 )
  {
    v29 = DeviceExtension + 582;
    v30 = 32LL;
    do
    {
      *v29++ = *((_DWORD *)DeviceExtension + 290) - *((_DWORD *)DeviceExtension + 290) / 0xAu;
      --v30;
    }
    while ( v30 );
  }
  if ( *v22 )
  {
    *((_DWORD *)DeviceExtension + 336) = 0;
  }
  else if ( !*((_BYTE *)DeviceExtension + 7144) )
  {
    LODWORD(v21) = IoGetDeviceProperty(
                     *((PDEVICE_OBJECT *)DeviceExtension + 128),
                     DevicePropertyBusNumber,
                     4u,
                     DeviceExtension + 672,
                     &ResultLength);
    if ( (int)v21 < 0 )
      goto LABEL_129;
  }
  LODWORD(v21) = USBPORT_QueryCapabilities((__int64)DeviceObject, (_DWORD *)DeviceExtension + 111);
  if ( (int)v21 < 0 )
    goto LABEL_129;
  if ( !*v22 && !*((_BYTE *)DeviceExtension + 7144) )
  {
    v54 = *((unsigned int *)DeviceExtension + 113);
    *((_DWORD *)DeviceExtension + 337) = HIWORD(*((_DWORD *)DeviceExtension + 113));
    *((_DWORD *)DeviceExtension + 338) = (unsigned __int16)v54;
  }
  *((_DWORD *)DeviceExtension + 1498) = *((_DWORD *)DeviceExtension + 336);
  DeviceExtension[2998] = DeviceExtension[674];
  DeviceExtension[2999] = DeviceExtension[676];
  DeviceExtension[3000] = DeviceExtension[682];
  DeviceExtension[3001] = *v24;
  *((_QWORD *)DeviceExtension + 748) = DeviceObject;
  USBPORT_ComputeHcPowerStates(v54, DeviceExtension + 222, DeviceExtension + 852);
  v55 = v99;
  if ( (v99 & 0x80u) != 0 )
    *((_DWORD *)DeviceExtension + 332) |= 2u;
  if ( (v55 & 0x20) != 0 )
    *((_DWORD *)DeviceExtension + 335) = 4;
  if ( (v55 & 2) != 0 && (*a2 & 3) == 0 )
  {
    v56 = DeviceObject->DeviceExtension;
    LODWORD(v21) = -1073741670;
    if ( !*((_QWORD *)v56 + 5) )
      goto LABEL_129;
    v57 = *((_QWORD *)v56 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v56 + 6) & *((_DWORD *)v56 + 8));
    *(_DWORD *)v57 = 1196584814;
    goto LABEL_88;
  }
  if ( (v55 & 4) != 0 && (*a2 & 8) == 0 )
  {
    v58 = DeviceObject->DeviceExtension;
    LODWORD(v21) = -1073741670;
    if ( *((_QWORD *)v58 + 5) )
    {
      v57 = *((_QWORD *)v58 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v58 + 6) & *((_DWORD *)v58 + 8));
      *(_DWORD *)v57 = 1296920430;
LABEL_88:
      *(_QWORD *)(v57 + 8) = 0LL;
      *(_QWORD *)(v57 + 16) = 0LL;
      *(_QWORD *)(v57 + 24) = 0LL;
      goto LABEL_129;
    }
    goto LABEL_129;
  }
  if ( (v55 & 1) != 0 && (*a2 & 4) == 0 )
  {
    v59 = DeviceObject->DeviceExtension;
    LODWORD(v21) = -1073741670;
    if ( *((_QWORD *)v59 + 5) )
    {
      v57 = *((_QWORD *)v59 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v59 + 6) & *((_DWORD *)v59 + 8));
      *(_DWORD *)v57 = 1363767150;
      goto LABEL_88;
    }
    goto LABEL_129;
  }
  if ( (v55 & 0x100) != 0 )
  {
    v60 = *((_QWORD *)DeviceExtension + 137);
    *((_QWORD *)DeviceExtension + 266) = 0LL;
    *((_QWORD *)DeviceExtension + 268) = 0LL;
    *(_DWORD *)(v60 + 92) = 0;
LABEL_120:
    started = MPf_StartController((__int64)DeviceExtension, (__int64)a2, 2);
    v78 = USBPORT_MiniportStatus_TO_USBDStatus(started);
    v79 = USBPORT_SetUSBDError(0LL, v78);
    v81 = DeviceObject->DeviceExtension;
    v82 = v80;
    LODWORD(v21) = v79;
    if ( *((_QWORD *)v81 + 5) )
    {
      v83 = *((_QWORD *)v81 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v81 + 6) & *((_DWORD *)v81 + 8));
      *(_DWORD *)v83 = 1414754413;
      *(_QWORD *)(v83 + 8) = v80;
      *(_QWORD *)(v83 + 16) = v79;
      *(_QWORD *)(v83 + 24) = 0LL;
    }
    if ( v79 >= 0 )
    {
      LODWORD(v21) = USBPORT_RuntimePMRegister(DeviceObject);
      if ( (int)v21 >= 0 )
      {
        _InterlockedOr((volatile signed __int32 *)DeviceExtension + 331, 1u);
        v84 = DeviceObject->DeviceExtension;
        if ( *((_QWORD *)v84 + 5) )
        {
          v85 = *((_QWORD *)v84 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v84 + 6) & *((_DWORD *)v84 + 8));
          *(_DWORD *)v85 = 1364347237;
          *(_QWORD *)(v85 + 8) = v82;
          *(_QWORD *)(v85 + 16) = 0LL;
          *(_QWORD *)(v85 + 24) = 0LL;
        }
        if ( (*a2 & 4) != 0 )
          USBPORT_MpInterrupts((__int64)DeviceObject, 1);
        USBPORT_StartDM_Timer(DeviceObject);
        *((_DWORD *)DeviceExtension + 332) |= 0x800u;
        USBPORT_Core_IncIoRequestCount(
          (__int64)DeviceObject,
          (__int64)(DeviceExtension + 304),
          (__int64)DeviceExtension,
          1953657939,
          0);
        KeResetEvent((PRKEVENT)(DeviceExtension + 332));
      }
    }
    goto LABEL_129;
  }
  v61 = MPf_PreStartController(DeviceExtension);
  v62 = USBPORT_MiniportStatus_TO_USBDStatus(v61);
  v63 = USBPORT_SetUSBDError(0LL, v62);
  v65 = DeviceObject->DeviceExtension;
  LODWORD(v21) = v63;
  if ( *((_QWORD *)v65 + 5) )
  {
    v66 = *((_QWORD *)v65 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v65 + 6) & *((_DWORD *)v65 + 8));
    *(_DWORD *)v66 = 1397780589;
    *(_QWORD *)(v66 + 8) = v64;
    *(_QWORD *)(v66 + 16) = v63;
    *(_QWORD *)(v66 + 24) = 0LL;
  }
  if ( v63 < 0 && (_DWORD)v64 != -1073741822 )
    goto LABEL_129;
  MPf_GetHcCapabilities((__int64)DeviceExtension);
  *((_DWORD *)DeviceExtension + 531) = 3;
  DeviceDescription.Version = 3;
  DeviceDescription.MaximumLength = -1;
  DeviceDescription.InterfaceType = PCIBus;
  *(_WORD *)&DeviceDescription.Master = 257;
  *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
  *((_DWORD *)DeviceExtension + 538) = -1;
  if ( *((_DWORD *)DeviceExtension + 577) )
  {
    DeviceDescription.Dma64BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 64;
  }
  else
  {
    DeviceDescription.Dma32BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 32;
  }
  DmaAdapter = IoGetDmaAdapter(
                 *((PDEVICE_OBJECT *)DeviceExtension + 128),
                 &DeviceDescription,
                 (PULONG)DeviceExtension + 538);
  *((_QWORD *)DeviceExtension + 268) = DmaAdapter;
  if ( !DmaAdapter )
  {
    if ( *((_BYTE *)DeviceExtension + 5776)
      || (*((_DWORD *)DeviceExtension + 531) = 0,
          DeviceDescription.Version = 0,
          v68 = IoGetDmaAdapter(
                  *((PDEVICE_OBJECT *)DeviceExtension + 128),
                  &DeviceDescription,
                  (PULONG)DeviceExtension + 538),
          (*((_QWORD *)DeviceExtension + 268) = v68) == 0LL) )
    {
LABEL_109:
      LODWORD(v21) = -1073741670;
      goto LABEL_129;
    }
  }
  v69 = DeviceExtension + 1068;
  if ( *((_DWORD *)DeviceExtension + 531) < 3u )
  {
    *((_DWORD *)DeviceExtension + 530) = 0;
    memset(&DeviceDescription, 0, sizeof(DeviceDescription));
    DeviceDescription.Version = *((_DWORD *)DeviceExtension + 531);
    *(_WORD *)&DeviceDescription.Master = 257;
    DeviceDescription.Dma32BitAddresses = 1;
    DeviceDescription.DmaAddressWidth = 32;
    DeviceDescription.InterfaceType = PCIBus;
    *(_QWORD *)&DeviceDescription.DmaWidth = 2LL;
    DeviceDescription.MaximumLength = 0;
    v70 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 128);
    *v69 = -1;
    v71 = IoGetDmaAdapter(v70, &DeviceDescription, (PULONG)DeviceExtension + 534);
    *((_QWORD *)DeviceExtension + 266) = v71;
    if ( !v71 )
      goto LABEL_109;
  }
  else
  {
    *((_DWORD *)DeviceExtension + 530) = 1;
    *((_QWORD *)DeviceExtension + 266) = 0LL;
    *v69 = -1;
  }
  if ( (*a2 & 4) != 0 )
  {
    memset(&Parameters, 0, sizeof(Parameters));
    *((_DWORD *)DeviceExtension + 332) |= 1u;
    *((_DWORD *)DeviceExtension + 470) = 0;
    USBPORT_Core_IncIoRequestCount(
      (__int64)DeviceObject,
      (__int64)(DeviceExtension + 2920),
      (__int64)DeviceExtension,
      1683116873,
      0);
    v72 = *((_BYTE *)a2 + 12);
    Parameters.FullySpecified.PhysicalDeviceObject = (PDEVICE_OBJECT)*((_QWORD *)DeviceExtension + 128);
    Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)USBPORT_InterruptService;
    Parameters.FullySpecified.ShareVector = *((_BYTE *)a2 + 24);
    Parameters.FullySpecified.Vector = a2[2];
    Parameters.FullySpecified.InterruptMode = a2[7];
    v73 = *((_QWORD *)a2 + 2);
    *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = v72;
    Parameters.FullySpecified.Irql = v72;
    Parameters.FullySpecified.ProcessorEnableMask = v73;
    Parameters.Version = 1;
    Parameters.FullySpecified.InterruptObject = (PKINTERRUPT *)(DeviceExtension + 944);
    *(_OWORD *)&Parameters.MessageBased.ServiceContext = (unsigned __int64)DeviceObject;
    v74 = IoConnectInterruptEx(&Parameters);
    v75 = DeviceObject->DeviceExtension;
    LODWORD(v21) = v74;
    if ( *((_QWORD *)v75 + 5) )
    {
      v76 = *((_QWORD *)v75 + 5)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v75 + 6) & *((_DWORD *)v75 + 8));
      *(_DWORD *)v76 = 1766018889;
      *(_QWORD *)(v76 + 8) = 0LL;
      *(_QWORD *)(v76 + 16) = 0LL;
      *(_QWORD *)(v76 + 24) = v74;
    }
    if ( (v74 & 0xC0000000) == 0xC0000000 )
    {
      *((_DWORD *)DeviceExtension + 332) &= ~1u;
      *((_QWORD *)a2 + 4) = 0LL;
      USBPORT_Core_DecIoRequestCount((__int64)DeviceObject, (__int64 *)DeviceExtension + 730, 1);
      goto LABEL_129;
    }
    *((_QWORD *)a2 + 4) = *((_QWORD *)DeviceExtension + 236);
  }
  LODWORD(v21) = USBPORT_AllocateControllerCommonBuffers((__int64)DeviceObject, (__int64)a2);
  if ( (v21 & 0xC0000000) != 0xC0000000 )
    goto LABEL_120;
LABEL_129:
  v86 = DeviceObject->DeviceExtension;
  if ( *((_QWORD *)v86 + 5) )
  {
    v87 = *((_QWORD *)v86 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v86 + 6) & *((_DWORD *)v86 + 8));
    *(_DWORD *)v87 = 1012159059;
    *(_QWORD *)(v87 + 8) = (int)v21;
    *(_QWORD *)(v87 + 16) = 0LL;
    *(_QWORD *)(v87 + 24) = 0LL;
  }
  return (unsigned int)v21;
}
