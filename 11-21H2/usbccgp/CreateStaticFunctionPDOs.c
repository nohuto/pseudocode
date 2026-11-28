/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C00264C0
 * Callers:
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00089D0 (WPP_RECORDER_SF_dd.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C000DB6C (wil_details_FeatureReporting_ReportUsageToService.c)
 *     CheckIppUsbAltIndex @ 0x1C000EB4C (CheckIppUsbAltIndex.c)
 *     IHVPrinterDriversAllowed @ 0x1C000EE58 (IHVPrinterDriversAllowed.c)
 *     RecordStartFailData @ 0x1C000F078 (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000FB00 (memset.c)
 *     InitCSInfo @ 0x1C0013410 (InitCSInfo.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002AFB4 (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002B5CC (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BA00 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002BD3C (SetFunctionHandleData.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v2; // esi
  NTSTATUS ResourcesForFunctionSuspend; // r14d
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // rdx
  int v8; // esi
  unsigned int v9; // ebp
  unsigned __int8 (__fastcall *v10)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r15
  unsigned int *v11; // r12
  __int64 v12; // rdi
  unsigned __int8 *v13; // rax
  __int64 v14; // r9
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // r10
  unsigned __int8 *v17; // rax
  __int64 Pool2; // rax
  int v19; // edx
  _UNKNOWN **v20; // rdx
  unsigned int v21; // r13d
  __int64 v22; // rbp
  __int64 v23; // rbp
  unsigned int v24; // r15d
  int v25; // edx
  char *DeviceExtension; // rdi
  char *v27; // rdi
  int v28; // eax
  int v29; // ecx
  unsigned __int8 *v30; // rsi
  __int64 v31; // rcx
  PUSB_INTERFACE_DESCRIPTOR v32; // rax
  PUSB_INTERFACE_DESCRIPTOR v33; // r15
  __int64 v34; // rcx
  char v35; // cl
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // rdx
  unsigned int v39; // r15d
  _QWORD *v40; // rcx
  __int64 i; // rdi
  _DEVICE_OBJECT *v42; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-58h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-50h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-50h]
  BOOLEAN Exclusiveb[8]; // [rsp+28h] [rbp-50h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-48h]
  int DeviceObjectb; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjectc; // [rsp+30h] [rbp-48h]
  unsigned int v52; // [rsp+80h] [rbp+8h]
  PDEVICE_OBJECT v53; // [rsp+88h] [rbp+10h] BYREF
  __int64 v54; // [rsp+90h] [rbp+18h]

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  v52 = 0;
  ResourcesForFunctionSuspend = 0;
  v5 = 0;
  LOBYTE(v6) = *(_BYTE *)(v1 + 4);
  if ( (_BYTE)v6 )
  {
    do
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v5);
      if ( *(_BYTE *)(v7 + 5) == 13 )
      {
        v8 = *(unsigned __int8 *)(v7 + 2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)Exclusive = *(unsigned __int8 *)(v7 + 2);
          LOBYTE(v7) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v7,
            1,
            10,
            (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
            *(_QWORD *)Exclusive);
        }
        InitCSInfo(a1, v8);
      }
      v6 = *(unsigned __int8 *)(v1 + 4);
      ++v5;
    }
    while ( v5 < v6 );
    v2 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = (unsigned __int8)v6;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
      *(_QWORD *)Exclusive,
      *(_DWORD *)(a1 + 116));
  }
  v9 = 0;
  if ( (*(_DWORD *)(a1 + 1228) & 2) != 0
    && (v10 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1280)) != 0LL )
  {
    v11 = (unsigned int *)(a1 + 116);
    if ( *(_DWORD *)(a1 + 116) )
    {
      do
      {
        v12 = *(_QWORD *)(a1 + 1136) + 88LL * v2;
        v13 = *(unsigned __int8 **)(v12 + 16);
        if ( v13 )
        {
          v14 = v13[4];
          v15 = v13[5];
          v16 = v13[6];
        }
        else
        {
          v17 = ***(unsigned __int8 ****)(v12 + 8);
          v14 = v17[5];
          v15 = v17[6];
          v16 = v17[7];
        }
        Exclusive[0] = v16;
        LOBYTE(DeviceCharacteristics) = v15;
        if ( v10(
               *(_QWORD *)(a1 + 1248),
               *(unsigned __int8 *)(v12 + 5),
               *(unsigned __int8 *)(v12 + 6),
               v14,
               DeviceCharacteristics,
               *(_DWORD *)Exclusive) )
        {
          ++v9;
        }
        else
        {
          *(_DWORD *)(v12 + 80) |= 0x10u;
        }
        ++v2;
      }
      while ( v2 < *v11 );
    }
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 116);
    v11 = (unsigned int *)(a1 + 116);
  }
  *(_DWORD *)(a1 + 120) = v9;
  Pool2 = ExAllocatePool2(64LL, 8LL * v9 + 16, 1130525525LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    v20 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = 0;
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        (_DWORD)v20,
        8,
        12,
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        *(_QWORD *)Exclusive);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
    goto LABEL_65;
  }
  v21 = 0;
  if ( !*v11 )
  {
LABEL_71:
    **(_DWORD **)(a1 + 128) = *(_DWORD *)(a1 + 120);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = *(_DWORD *)(a1 + 120);
      LOBYTE(v19) = 4;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v19,
        1,
        16,
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        *(_QWORD *)Exclusive);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  while ( 1 )
  {
    v22 = *(_QWORD *)(a1 + 1136);
    v53 = 0LL;
    v23 = 88LL * v21 + v22;
    v54 = 88LL * v21;
    if ( (*(_DWORD *)(v23 + 80) & 0x10) == 0 )
      break;
LABEL_57:
    if ( ++v21 >= *v11 )
      goto LABEL_58;
  }
  v24 = v52;
  if ( v52 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_59;
  }
  ResourcesForFunctionSuspend = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v53);
  if ( ResourcesForFunctionSuspend >= 0 && v53 )
  {
    DeviceExtension = (char *)v53->DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x56BuLL);
    strcpy(DeviceExtension, "UsbC");
    v27 = DeviceExtension + 8;
    v53->Flags |= 0x2000u;
    *(_DWORD *)v27 = 1131373648;
    *((_DWORD *)v27 + 1) = v21;
    *((_QWORD *)v27 + 28) = v53;
    *((_QWORD *)v27 + 29) = a1;
    *((_QWORD *)v27 + 36) = 0LL;
    v27[118] = 0;
    *((_QWORD *)v27 + 30) = v23;
    *((_DWORD *)v27 + 4) = 1;
    *((_QWORD *)v27 + 51) = 0LL;
    *((_DWORD *)v27 + 74) = 8;
    v27[301] = *(_BYTE *)(a1 + 1362) == 0;
    *((_QWORD *)v27 + 49) = *(_QWORD *)(a1 + 1368);
    *((_QWORD *)v27 + 44) = v27 + 344;
    *((_QWORD *)v27 + 43) = v27 + 344;
    *((_QWORD *)v27 + 42) = 0LL;
    *((_QWORD *)v27 + 45) = 0LL;
    *((_DWORD *)v27 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v27 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v27 + 35);
    KeInitializeEvent((PRKEVENT)(v27 + 416), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v27 + 55);
    *((_QWORD *)v27 + 57) = v27 + 448;
    *((_QWORD *)v27 + 56) = v27 + 448;
    *((_QWORD *)v27 + 13) = v27 + 96;
    *((_QWORD *)v27 + 12) = v27 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v27 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v27 + 24) = v27 + 184;
    *((_QWORD *)v27 + 23) = v27 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v27 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v27 + 200), NotificationEvent, 1u);
    v28 = *(unsigned __int8 *)(v23 + 5);
    *((_DWORD *)v27 + 2) = v28;
    v29 = *(unsigned __int8 *)(v23 + 6);
    *((_DWORD *)v27 + 3) = v29;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      DeviceObjectb = v28;
      *(_DWORD *)Exclusiveb = v29;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        *(_QWORD *)Exclusiveb);
    }
    *((_OWORD *)v27 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v27 + 136) = *(_WORD *)(a1 + 112);
    v30 = ***(unsigned __int8 ****)(v23 + 8);
    v31 = *((_QWORD *)v27 + 29);
    if ( *(_WORD *)(v31 + 98) > 0x200u && (*(_DWORD *)(v31 + 1224) & 0x20) == 0 )
    {
      v32 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v31 + 48),
              ***(PVOID ***)(v23 + 8),
              v30[2],
              -1,
              8,
              6,
              98);
      if ( v32 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v27 + 29) + 1363LL) )
        {
          v27[303] = 1;
          v27[305] = v32->bAlternateSetting;
        }
      }
    }
    wil_details_FeatureReporting_ReportUsageToService(
      (__int64)&Feature_IPPoverUSB__private_reporting,
      0x11B1074u,
      0LL,
      0LL,
      (__int64)&Feature_IPPoverUSB_logged_traits,
      1u,
      DeviceObjectb);
    if ( IHVPrinterDriversAllowed()
      || (wil_details_FeatureReporting_ReportUsageToService(
            (__int64)&Feature_WcosIPPoverUSB__private_reporting,
            0x14FE94Du,
            0LL,
            0LL,
            (__int64)&Feature_IPPoverUSB_logged_traits,
            1u,
            (int)DeviceObjectc),
          !IHVPrinterDriversAllowed()) )
    {
      if ( v30[5] == 0xFF )
      {
        v33 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(*((_QWORD *)v27 + 29) + 48LL),
                v30,
                v30[2],
                -1,
                7,
                1,
                4);
        if ( v33 )
        {
          v34 = *((_QWORD *)v27 + 29);
          v27[303] = 1;
          if ( CheckIppUsbAltIndex(*(_WORD *)(v34 + 104), *(_WORD *)(v34 + 106), v30[2]) )
          {
            v27[304] = 1;
            v27[305] = v33->bAlternateSetting;
          }
        }
        v24 = v52;
      }
    }
    v35 = *(_BYTE *)(***(_QWORD ***)(v23 + 8) + 8LL);
    if ( v35 )
      v27[271] = v35;
    v36 = *(_QWORD *)(v23 + 16);
    if ( v36 )
    {
      v37 = *(_BYTE *)(v36 + 7);
      if ( v37 )
        v27[271] = v37;
    }
    v38 = v24;
    v39 = v24 + 1;
    v52 = v39;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v38 + 8) = v53;
    v19 = v54;
    *(_QWORD *)(v54 + *(_QWORD *)(a1 + 1136) + 72) = v53;
    v53->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1361) )
      SetFunctionHandleData(a1, v27, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8LL * v21));
    if ( *(_BYTE *)(a1 + 1362) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v27);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_59;
      *(_BYTE *)(*((_QWORD *)v27 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v27);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectc) = v39;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xFu,
        (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
        v53,
        DeviceObjectc);
    }
    goto LABEL_57;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusivea = ResourcesForFunctionSuspend;
    LOBYTE(v25) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v25,
      8,
      13,
      (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
      *(_QWORD *)Exclusivea);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_58:
  if ( ResourcesForFunctionSuspend >= 0 )
    goto LABEL_71;
LABEL_59:
  v40 = *(_QWORD **)(a1 + 128);
  if ( v40 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 120); i = (unsigned int)(i + 1) )
    {
      v40 = *(_QWORD **)(a1 + 128);
      v42 = (_DEVICE_OBJECT *)v40[i + 1];
      if ( v42 )
      {
        FreeResourcesForFunctionSuspend(v42->DeviceExtension);
        IoDeleteDevice(v42);
        v40 = *(_QWORD **)(a1 + 128);
      }
    }
    ExFreePoolWithTag(v40, 0x43627355u);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
LABEL_65:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = ResourcesForFunctionSuspend;
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v19,
      8,
      17,
      (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
      *(_QWORD *)Exclusive);
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
