/*
 * XREFs of CreateStaticFunctionPDOs @ 0x1C0024B40
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008B60 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0008C40 (WPP_RECORDER_SF_qd.c)
 *     Feature_IPPoverUSB__private_ReportDeviceUsage @ 0x1C000D9FC (Feature_IPPoverUSB__private_ReportDeviceUsage.c)
 *     Feature_WcosIPPoverUSB__private_ReportDeviceUsage @ 0x1C000DA60 (Feature_WcosIPPoverUSB__private_ReportDeviceUsage.c)
 *     CheckIppUsbAltIndex @ 0x1C000EF8C (CheckIppUsbAltIndex.c)
 *     IHVPrinterDriversAllowed @ 0x1C000F298 (IHVPrinterDriversAllowed.c)
 *     RecordStartFailData @ 0x1C000F4B8 (RecordStartFailData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000FFC0 (memset.c)
 *     InitCSInfo @ 0x1C0013C7C (InitCSInfo.c)
 *     AllocateResourcesForFunctionSuspend @ 0x1C002ADD4 (AllocateResourcesForFunctionSuspend.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002B6CC (FreeResourcesForFunctionSuspend.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C002BB00 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002BE58 (SetFunctionHandleData.c)
 */

__int64 __fastcall CreateStaticFunctionPDOs(__int64 a1)
{
  __int64 v1; // r14
  unsigned int v2; // esi
  NTSTATUS ResourcesForFunctionSuspend; // ebp
  unsigned int v5; // r13d
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rdx
  int v9; // esi
  unsigned int v10; // r14d
  unsigned __int8 (__fastcall *v11)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD); // r15
  __int64 v12; // rdi
  unsigned __int8 *v13; // rax
  __int64 v14; // r9
  unsigned __int8 v15; // cl
  unsigned __int8 v16; // r10
  unsigned __int8 *v17; // rax
  __int64 Pool2; // rax
  __int64 v19; // rdx
  unsigned int v20; // r12d
  __int64 v21; // r14
  __int64 v22; // r15
  __int64 v23; // r14
  int v24; // edx
  char *DeviceExtension; // rdi
  char *v26; // rdi
  int v27; // eax
  int v28; // ecx
  unsigned __int8 *v29; // rsi
  __int64 v30; // rcx
  PUSB_INTERFACE_DESCRIPTOR v31; // rax
  PUSB_INTERFACE_DESCRIPTOR v32; // r15
  __int64 v33; // rcx
  char v34; // cl
  __int64 v35; // rax
  char v36; // al
  _QWORD *v37; // rcx
  __int64 i; // rdi
  _DEVICE_OBJECT *v39; // rsi
  int DeviceCharacteristics; // [rsp+20h] [rbp-58h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-50h]
  BOOLEAN Exclusivea[8]; // [rsp+28h] [rbp-50h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjecta; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT *DeviceObjectb; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT v47; // [rsp+80h] [rbp+8h] BYREF
  __int64 v48; // [rsp+88h] [rbp+10h]

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  ResourcesForFunctionSuspend = 0;
  v5 = 0;
  v6 = 0;
  LOBYTE(v7) = *(_BYTE *)(v1 + 4);
  if ( (_BYTE)v7 )
  {
    do
    {
      v8 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL * v6);
      if ( *(_BYTE *)(v8 + 5) == 13 )
      {
        v9 = *(unsigned __int8 *)(v8 + 2);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)Exclusive = *(unsigned __int8 *)(v8 + 2);
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1368),
            v8,
            1,
            10,
            (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
            *(_QWORD *)Exclusive);
        }
        InitCSInfo(a1, v9);
      }
      v7 = *(unsigned __int8 *)(v1 + 4);
      ++v6;
    }
    while ( v6 < v7 );
    v2 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = (unsigned __int8)v7;
    WPP_RECORDER_SF_dd(
      *(_QWORD *)(a1 + 1368),
      4u,
      1u,
      0xBu,
      (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
      *(_QWORD *)Exclusive,
      *(_DWORD *)(a1 + 116));
  }
  v10 = 0;
  if ( (*(_DWORD *)(a1 + 1228) & 2) != 0
    && (v11 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD))(a1 + 1280)) != 0LL )
  {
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
        if ( v11(
               *(_QWORD *)(a1 + 1248),
               *(unsigned __int8 *)(v12 + 5),
               *(unsigned __int8 *)(v12 + 6),
               v14,
               DeviceCharacteristics,
               *(_DWORD *)Exclusive) )
        {
          ++v10;
        }
        else
        {
          *(_DWORD *)(v12 + 80) |= 0x10u;
        }
        ++v2;
      }
      while ( v2 < *(_DWORD *)(a1 + 116) );
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 116);
  }
  *(_DWORD *)(a1 + 120) = v10;
  Pool2 = ExAllocatePool2(64LL, 8LL * v10 + 16, 1130525525LL);
  *(_QWORD *)(a1 + 128) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)Exclusive = 0;
      LOBYTE(v19) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v19,
        8,
        12,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        *(_QWORD *)Exclusive);
    }
    LODWORD(DeviceObject) = 0;
    ResourcesForFunctionSuspend = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1129530929, 0LL, (size_t)DeviceObject);
    *(_QWORD *)(a1 + 128) = 0LL;
    goto LABEL_64;
  }
  v20 = 0;
  if ( !*(_DWORD *)(a1 + 116) )
  {
LABEL_72:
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
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        *(_QWORD *)Exclusive);
    }
    return (unsigned int)ResourcesForFunctionSuspend;
  }
  while ( 1 )
  {
    v21 = *(_QWORD *)(a1 + 1136);
    v22 = 88LL * v20;
    v47 = 0LL;
    v23 = v22 + v21;
    v48 = v22;
    if ( (*(_DWORD *)(v23 + 80) & 0x10) == 0 )
      break;
LABEL_57:
    if ( ++v20 >= *(_DWORD *)(a1 + 116) )
      goto LABEL_58;
  }
  if ( v5 >= *(_DWORD *)(a1 + 120) )
  {
    ResourcesForFunctionSuspend = -1073741668;
    goto LABEL_64;
  }
  ResourcesForFunctionSuspend = IoCreateDevice(*(PDRIVER_OBJECT *)(a1 + 16), 0x570u, 0LL, 0x22u, 0x80u, 0, &v47);
  if ( ResourcesForFunctionSuspend >= 0 && v47 )
  {
    DeviceExtension = (char *)v47->DeviceExtension;
    memset(DeviceExtension + 5, 0, 0x56BuLL);
    strcpy(DeviceExtension, "UsbC");
    v26 = DeviceExtension + 8;
    v47->Flags |= 0x2000u;
    *(_DWORD *)v26 = 1131373648;
    *((_DWORD *)v26 + 1) = v20;
    *((_QWORD *)v26 + 28) = v47;
    *((_QWORD *)v26 + 29) = a1;
    *((_QWORD *)v26 + 36) = 0LL;
    v26[118] = 0;
    *((_QWORD *)v26 + 30) = v23;
    *((_DWORD *)v26 + 4) = 1;
    *((_QWORD *)v26 + 51) = 0LL;
    *((_DWORD *)v26 + 74) = 8;
    v26[301] = *(_BYTE *)(a1 + 1362) == 0;
    *((_QWORD *)v26 + 49) = *(_QWORD *)(a1 + 1368);
    *((_QWORD *)v26 + 44) = v26 + 344;
    *((_QWORD *)v26 + 43) = v26 + 344;
    *((_QWORD *)v26 + 42) = 0LL;
    *((_QWORD *)v26 + 45) = 0LL;
    *((_DWORD *)v26 + 77) = 1;
    KeInitializeEvent((PRKEVENT)v26 + 13, NotificationEvent, 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v26 + 35);
    KeInitializeEvent((PRKEVENT)(v26 + 416), SynchronizationEvent, 1u);
    KeInitializeSpinLock((PKSPIN_LOCK)v26 + 55);
    *((_QWORD *)v26 + 57) = v26 + 448;
    *((_QWORD *)v26 + 56) = v26 + 448;
    *((_QWORD *)v26 + 13) = v26 + 96;
    *((_QWORD *)v26 + 12) = v26 + 96;
    IoCsqInitialize(
      (PIO_CSQ)(v26 + 32),
      (PIO_CSQ_INSERT_IRP)WaitWakeInsertIrp,
      (PIO_CSQ_REMOVE_IRP)WaitWakeRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)WaitWakePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)WaitWakeAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)WaitWakeReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)WaitWakeCancelComplete);
    *((_QWORD *)v26 + 24) = v26 + 184;
    *((_QWORD *)v26 + 23) = v26 + 184;
    IoCsqInitialize(
      (PIO_CSQ)(v26 + 120),
      (PIO_CSQ_INSERT_IRP)PdoIdleInsertIrp,
      (PIO_CSQ_REMOVE_IRP)PdoIdleRemoveIrp,
      (PIO_CSQ_PEEK_NEXT_IRP)PdoIdlePeekNextIrp,
      (PIO_CSQ_ACQUIRE_LOCK)PdoIdleAcquireLock,
      (PIO_CSQ_RELEASE_LOCK)PdoIdleReleaseLock,
      (PIO_CSQ_COMPLETE_CANCELED_IRP)PdoIdleCancelComplete);
    KeInitializeEvent((PRKEVENT)(v26 + 200), NotificationEvent, 1u);
    v27 = *(unsigned __int8 *)(v23 + 5);
    *((_DWORD *)v26 + 2) = v27;
    v28 = *(unsigned __int8 *)(v23 + 6);
    *((_DWORD *)v26 + 3) = v28;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v27;
      *(_DWORD *)Exclusive = v28;
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xEu,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        *(_QWORD *)Exclusive,
        DeviceObjectb);
    }
    *((_OWORD *)v26 + 16) = *(_OWORD *)(a1 + 96);
    *((_WORD *)v26 + 136) = *(_WORD *)(a1 + 112);
    v29 = ***(unsigned __int8 ****)(v23 + 8);
    v30 = *((_QWORD *)v26 + 29);
    if ( *(_WORD *)(v30 + 98) > 0x200u && (*(_DWORD *)(v30 + 1224) & 0x20) == 0 )
    {
      v31 = USBD_ParseConfigurationDescriptorEx(
              *(PUSB_CONFIGURATION_DESCRIPTOR *)(v30 + 48),
              ***(PVOID ***)(v23 + 8),
              v29[2],
              -1,
              8,
              6,
              98);
      if ( v31 )
      {
        if ( !*(_BYTE *)(*((_QWORD *)v26 + 29) + 1363LL) )
        {
          v26[303] = 1;
          v26[305] = v31->bAlternateSetting;
        }
      }
    }
    Feature_IPPoverUSB__private_ReportDeviceUsage();
    if ( IHVPrinterDriversAllowed()
      || (Feature_WcosIPPoverUSB__private_ReportDeviceUsage(), !IHVPrinterDriversAllowed()) )
    {
      if ( v29[5] == 0xFF )
      {
        v32 = USBD_ParseConfigurationDescriptorEx(
                *(PUSB_CONFIGURATION_DESCRIPTOR *)(*((_QWORD *)v26 + 29) + 48LL),
                v29,
                v29[2],
                -1,
                7,
                1,
                4);
        if ( v32 )
        {
          v33 = *((_QWORD *)v26 + 29);
          v26[303] = 1;
          if ( CheckIppUsbAltIndex(*(_WORD *)(v33 + 104), *(_WORD *)(v33 + 106), v29[2]) )
          {
            v26[304] = 1;
            v26[305] = v32->bAlternateSetting;
          }
        }
        v22 = v48;
      }
    }
    v34 = *(_BYTE *)(***(_QWORD ***)(v23 + 8) + 8LL);
    if ( v34 )
      v26[271] = v34;
    v35 = *(_QWORD *)(v23 + 16);
    if ( v35 )
    {
      v36 = *(_BYTE *)(v35 + 7);
      if ( v36 )
        v26[271] = v36;
    }
    v19 = v5++;
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 8 * v19 + 8) = v47;
    *(_QWORD *)(*(_QWORD *)(a1 + 1136) + v22 + 72) = v47;
    v47->StackSize = *(_BYTE *)(*(_QWORD *)(a1 + 32) + 76LL) + 1;
    if ( *(_BYTE *)(a1 + 1361) )
      SetFunctionHandleData(a1, v26, *(_QWORD *)(*(_QWORD *)(a1 + 1352) + 8LL * v20));
    if ( *(_BYTE *)(a1 + 1362) )
    {
      ResourcesForFunctionSuspend = AllocateResourcesForFunctionSuspend(a1, v26);
      if ( ResourcesForFunctionSuspend < 0 )
        goto LABEL_64;
      *(_BYTE *)(*((_QWORD *)v26 + 48) + 57LL) = IsFunctionRemoteWakeCapable(a1, v26);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObjectb) = v5;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0xFu,
        (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
        v47,
        DeviceObjectb);
    }
    goto LABEL_57;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusivea = ResourcesForFunctionSuspend;
    LOBYTE(v24) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v24,
      8,
      13,
      (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
      *(_QWORD *)Exclusivea);
  }
  LODWORD(DeviceObjecta) = 0;
  RecordStartFailData(a1, ResourcesForFunctionSuspend, 0, -1610612731, 1129530930, 0LL, (size_t)DeviceObjecta);
LABEL_58:
  if ( ResourcesForFunctionSuspend >= 0 )
    goto LABEL_72;
LABEL_64:
  v37 = *(_QWORD **)(a1 + 128);
  if ( v37 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 120); i = (unsigned int)(i + 1) )
    {
      v39 = (_DEVICE_OBJECT *)v37[i + 1];
      if ( v39 )
      {
        FreeResourcesForFunctionSuspend(v39->DeviceExtension);
        IoDeleteDevice(v39);
        v37 = *(_QWORD **)(a1 + 128);
      }
    }
    ExFreePoolWithTag(v37, 0x43627355u);
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)Exclusive = ResourcesForFunctionSuspend;
    LOBYTE(v19) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v19,
      8,
      17,
      (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
      *(_QWORD *)Exclusive);
  }
  return (unsigned int)ResourcesForFunctionSuspend;
}
