/*
 * XREFs of DpiFdoInitializeFdo
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     __security_check_cookie
 *     DpiFdoInitializeAdapterUniqueString
 *     DpiFdoValidateKmdAndPnpVersionMatch
 *     DpiGetDevicePropertyDataBoolean
 *     DpiGetDevicePropertyDataString
 *     DpiGetDevicePropertyString
 *     DpiInitializeBlockList
 *     DpiQueryBusInterface
 *     DpiQueryMiniportInterface
 *     DpiRequestIoPowerState
 *     memset
 */

__int64 __fastcall DpiFdoInitializeFdo(_QWORD *StartContext)
{
  __int64 v1; // rbx
  char v3; // r12
  char v4; // si
  char v5; // r15
  int v6; // eax
  int DevicePropertyString; // eax
  __int64 v8; // r8
  __int64 v9; // rdi
  int v10; // eax
  _DEVICE_OBJECT *v11; // rcx
  NTSTATUS v12; // eax
  PVOID v13; // rax
  NTSTATUS v14; // eax
  PVOID v15; // rax
  __int64 v16; // rax
  _WORD *v17; // rsi
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // r8
  int MiniportInterface; // eax
  NTSTATUS v23; // eax
  SIZE_T v24; // rdi
  PVOID Pool2; // rax
  _DEVICE_OBJECT *v26; // rcx
  _DEVICE_OBJECT *v27; // rcx
  size_t v28; // r8
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  struct SYSMM_ADAPTER *v36; // rcx
  int Environment; // [rsp+28h] [rbp-E0h]
  int Environmentb; // [rsp+28h] [rbp-E0h]
  int Environmenta; // [rsp+28h] [rbp-E0h]
  int Data; // [rsp+48h] [rbp-C0h] BYREF
  ULONG RequiredSize; // [rsp+4Ch] [rbp-BCh] BYREF
  _QWORD Type[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+68h] [rbp-A0h] BYREF
  PVOID Object; // [rsp+70h] [rbp-98h] BYREF
  HANDLE ThreadHandle; // [rsp+78h] [rbp-90h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+88h] [rbp-80h] BYREF
  __int64 v47; // [rsp+C0h] [rbp-48h]
  int v48; // [rsp+C8h] [rbp-40h]
  const wchar_t *v49; // [rsp+D0h] [rbp-38h]
  unsigned int *v50; // [rsp+D8h] [rbp-30h]
  int v51; // [rsp+E0h] [rbp-28h]
  unsigned int *v52; // [rsp+E8h] [rbp-20h]
  int v53; // [rsp+F0h] [rbp-18h]
  __int64 v54; // [rsp+F8h] [rbp-10h]
  int v55; // [rsp+100h] [rbp-8h]
  const wchar_t *v56; // [rsp+108h] [rbp+0h]
  int *v57; // [rsp+110h] [rbp+8h]
  int v58; // [rsp+118h] [rbp+10h]
  int *v59; // [rsp+120h] [rbp+18h]
  int v60; // [rsp+128h] [rbp+20h]
  __int64 v61; // [rsp+130h] [rbp+28h]
  int v62; // [rsp+138h] [rbp+30h]
  const wchar_t *v63; // [rsp+140h] [rbp+38h]
  int *v64; // [rsp+148h] [rbp+40h]
  int v65; // [rsp+150h] [rbp+48h]
  int *v66; // [rsp+158h] [rbp+50h]
  int v67; // [rsp+160h] [rbp+58h]
  __int64 v68; // [rsp+168h] [rbp+60h]
  int v69; // [rsp+170h] [rbp+68h]
  const wchar_t *v70; // [rsp+178h] [rbp+70h]
  __int64 *v71; // [rsp+180h] [rbp+78h]
  int v72; // [rsp+188h] [rbp+80h]
  __int64 v73; // [rsp+190h] [rbp+88h]
  int v74; // [rsp+198h] [rbp+90h]
  __int64 v75; // [rsp+1A0h] [rbp+98h]
  int v76; // [rsp+1A8h] [rbp+A0h]
  __int128 v77; // [rsp+1B0h] [rbp+A8h]
  __int128 v78; // [rsp+1C0h] [rbp+B8h]
  __int64 v79; // [rsp+1D0h] [rbp+C8h]

  v1 = StartContext[8];
  RequiredSize = 0;
  LODWORD(Type[0]) = 0;
  ThreadHandle = 0LL;
  v3 = 0;
  *(_OWORD *)&Type[1] = 0LL;
  *(_QWORD *)(v1 + 112) = DpiFdoDispatchInternalIoctl;
  *(_QWORD *)(v1 + 144) = DpiFdoDispatchSystemControl;
  v4 = 0;
  v5 = 0;
  *(_QWORD *)(v1 + 352) = DpiFdoHandleQueryInterface;
  *(_QWORD *)(v1 + 344) = DpiFdoHandleQueryDeviceRelations;
  LODWORD(v43) = 0;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"GpuVirtualizationFlags";
  QueryTable.Flags = 288;
  HIDWORD(Type[0]) = g_VgpuReplaceWarp != 0 ? 8 : 0;
  QueryTable.EntryContext = (char *)Type + 4;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = (char *)Type + 4;
  v49 = L"DisableVaBackedVm";
  v50 = &g_VgpuDisableVaBackedVm;
  v52 = &g_VgpuDisableVaBackedVm;
  v56 = L"VirtualGpuOnly";
  v57 = &g_VirtualGpuOnly;
  v59 = &g_VirtualGpuOnly;
  v63 = L"LimitNumberOfVfs";
  v64 = &g_LimitNumberOfVfs;
  v66 = &g_LimitNumberOfVfs;
  v70 = L"DisableVersionMismatchCheck";
  v71 = &v43;
  v79 = 0LL;
  QueryTable.DefaultLength = 4;
  v47 = 0LL;
  v48 = 288;
  v51 = 67108868;
  v53 = 4;
  v54 = 0LL;
  v55 = 288;
  v58 = 67108868;
  v60 = 4;
  v61 = 0LL;
  v62 = 288;
  v65 = 67108868;
  v67 = 4;
  v68 = 0LL;
  v69 = 288;
  v72 = 67108868;
  v73 = 0LL;
  v74 = 0;
  v75 = 0LL;
  v76 = 0;
  v77 = 0LL;
  v78 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  g_bCreateParavirtualizedGpu = BYTE4(Type[0]) & 1;
  g_VgpuReplaceWarp = (HIDWORD(Type[0]) >> 3) & 1;
  v6 = *(_DWORD *)(v1 + 504);
  g_ForceSecureVirtualMachine = (HIDWORD(Type[0]) >> 2) & 1;
  if ( v6 )
  {
    v24 = (unsigned int)(8 * v6);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'trpD');
    *(_QWORD *)(v1 + 2728) = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_69;
    }
    memset(Pool2, 0, (unsigned int)v24);
    **(_QWORD **)(v1 + 2728) = StartContext;
    *(_DWORD *)(v1 + 2736) = 1;
  }
  *(_DWORD *)(v1 + 3500) = -1;
  DevicePropertyString = DpiGetDevicePropertyString(
                           *(PDEVICE_OBJECT *)(v1 + 152),
                           DevicePropertyDeviceDescription,
                           POOL_FLAG_NON_PAGED,
                           (_QWORD *)(v1 + 4832),
                           &RequiredSize);
  v9 = DevicePropertyString;
  if ( DevicePropertyString < 0 )
  {
    goto LABEL_76;
  }
  DpiGetDevicePropertyDataString(
    *(PDEVICE_OBJECT *)(v1 + 152),
    (DEVPROPKEY *)&DEVPKEY_Device_DriverVersion,
    v8,
    POOL_FLAG_NON_PAGED,
    (_QWORD *)(v1 + 4840),
    &RequiredSize);
  IoGetDevicePropertyData(
    *(PDEVICE_OBJECT *)(v1 + 152),
    &DEVPKEY_Device_DriverDate,
    0,
    0,
    8u,
    (PVOID)(v1 + 4848),
    &RequiredSize,
    (PDEVPROPTYPE)Type);
  IoGetDevicePropertyData(
    *(PDEVICE_OBJECT *)(v1 + 152),
    &DEVPKEY_Device_DriverRank,
    0,
    0,
    4u,
    (PVOID)(v1 + 4856),
    &RequiredSize,
    (PDEVPROPTYPE)Type);
  if ( !(_DWORD)v43 )
  {
    v10 = DpiFdoValidateKmdAndPnpVersionMatch(v1);
    v9 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_76;
    }
  }
  v11 = *(_DEVICE_OBJECT **)(v1 + 152);
  LOBYTE(Data) = 0;
  if ( (int)DpiGetDevicePropertyDataBoolean(v11, &DEVPKEY_Device_InstallInProgress, (char *)&Data) >= 0 && (_BYTE)Data )
  {
    v26 = *(_DEVICE_OBJECT **)(v1 + 152);
    LOBYTE(Data) = 0;
    IoSetDevicePropertyData(v26, &DEVPKEY_Device_InstallInProgress, 0, 0, 0x11u, 1u, &Data);
  }
  if ( *(_BYTE *)(v1 + 1154) )
  {
    if ( *(_BYTE *)(v1 + 480) )
    {
      MiniportInterface = DpiQueryMiniportInterface(
                            (struct _DEVICE_OBJECT *)StartContext,
                            (__int128 *)&GUID_DEVINTERFACE_MSBDD_FALLBACK,
                            56,
                            1,
                            Environment,
                            v1 + 944);
      LODWORD(v9) = MiniportInterface;
      if ( MiniportInterface < 0 || !*(_QWORD *)(v1 + 976) || !*(_QWORD *)(v1 + 984) || !*(_QWORD *)(v1 + 992) )
      {
        WdLogSingleEntry3(0LL, 275LL, 21LL, MiniportInterface);
        goto LABEL_42;
      }
    }
  }
  v3 = 1;
  if ( *(_BYTE *)(v1 + 1159) )
  {
    v27 = *(_DEVICE_OBJECT **)(v1 + 152);
    LOBYTE(Data) = 0;
    if ( IoGetDevicePropertyData(
           v27,
           &DEVPKEY_Gpu_IddVirtualMonitorDevice,
           0,
           0,
           1u,
           &Data,
           &RequiredSize,
           (PDEVPROPTYPE)Type) >= 0
      && LODWORD(Type[0]) == 17
      && RequiredSize == 1
      && (_BYTE)Data == 0xFF )
    {
      *(_BYTE *)(v1 + 1160) = 1;
    }
  }
  v12 = IoRegisterDeviceInterface(
          *(PDEVICE_OBJECT *)(v1 + 152),
          &GUID_COMPUTE_DEVICE_ARRIVAL,
          0LL,
          (PUNICODE_STRING)&Type[1]);
  v9 = v12;
  if ( v12 < 0 )
  {
    goto LABEL_76;
  }
  v4 = 1;
  v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(Type[1]), 'trpD');
  *(_QWORD *)(v1 + 2752) = v13;
  if ( !v13 )
  {
    goto LABEL_69;
  }
  *(_DWORD *)(v1 + 2744) = Type[1];
  RtlCopyUnicodeString((PUNICODE_STRING)(v1 + 2744), (PCUNICODE_STRING)&Type[1]);
  RtlFreeUnicodeString((PUNICODE_STRING)&Type[1]);
  if ( !*(_BYTE *)(v1 + 2698) )
  {
    v14 = IoRegisterDeviceInterface(
            *(PDEVICE_OBJECT *)(v1 + 152),
            &GUID_DISPLAY_DEVICE_ARRIVAL,
            0LL,
            (PUNICODE_STRING)&Type[1]);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v15 = ExAllocatePool2(POOL_FLAG_NON_PAGED, WORD1(Type[1]), 'trpD');
      *(_QWORD *)(v1 + 2768) = v15;
      if ( v15 )
      {
        *(_DWORD *)(v1 + 2760) = Type[1];
        RtlCopyUnicodeString((PUNICODE_STRING)(v1 + 2760), (PCUNICODE_STRING)&Type[1]);
        RtlFreeUnicodeString((PUNICODE_STRING)&Type[1]);
        goto LABEL_16;
      }
LABEL_69:
      LODWORD(v9) = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      goto LABEL_111;
    }
LABEL_76:
    WdLogSingleEntry1(2LL, v9);
    v4 = 0;
    goto LABEL_111;
  }
LABEL_16:
  *(_BYTE *)(v1 + 482) = 0;
  *(_BYTE *)(v1 + 484) = 0;
  *(_QWORD *)(v1 + 488) = 0LL;
  if ( !*(_BYTE *)(v1 + 480) )
  {
    KeInitializeEvent((PRKEVENT)(v1 + 3952), SynchronizationEvent, 0);
    *(_QWORD *)(v1 + 3992) = v1 + 3984;
    *(_QWORD *)(v1 + 3984) = v1 + 3984;
    KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 4096));
    KeInitializeEvent((PRKEVENT)(v1 + 4112), NotificationEvent, 1u);
    KeInitializeEvent((PRKEVENT)(v1 + 4136), NotificationEvent, 1u);
    *(_BYTE *)(v1 + 484) = 1;
    *(_QWORD *)(v1 + 4160) = 0LL;
    *(_DWORD *)(v1 + 4104) = 0;
    memset((void *)(v1 + 4008), 0, 0x58uLL);
    *(_DWORD *)(v1 + 4024) = 1953656900;
    *(_DWORD *)(v1 + 4028) = 11;
    *(_DWORD *)(v1 + 4048) = 64;
    KeInitializeTimer((PKTIMER)(v1 + 4176));
    KeInitializeDpc((PRKDPC)(v1 + 4240), (PKDEFERRED_ROUTINE)DpiSuspendAdapterDpc, (PVOID)v1);
    v23 = PsCreateSystemThread(
            &ThreadHandle,
            0x1FFFFFu,
            0LL,
            0LL,
            0LL,
            (PKSTART_ROUTINE)DpiPowerArbiterThread,
            StartContext);
    v9 = v23;
    if ( v23 < 0 )
    {
      goto LABEL_76;
    }
    Object = 0LL;
    v9 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    *(_QWORD *)(v1 + 3944) = Object;
    ZwClose(ThreadHandle);
    if ( (int)v9 < 0 )
    {
      goto LABEL_76;
    }
  }
  KeInitializeEvent((PRKEVENT)(v1 + 3712), NotificationEvent, 1u);
  *(_QWORD *)(v1 + 3488) = v1 + 3480;
  *(_QWORD *)(v1 + 3480) = v1 + 3480;
  ExInitializeResourceLite((PERESOURCE)(v1 + 3320));
  *(_QWORD *)(v1 + 3520) = v1 + 3512;
  *(_QWORD *)(v1 + 3512) = v1 + 3512;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 3504));
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 3536));
  KeInitializeEvent((PRKEVENT)(v1 + 3544), NotificationEvent, 1u);
  *(_QWORD *)(v1 + 5344) = v1 + 5336;
  *(_QWORD *)(v1 + 5336) = v1 + 5336;
  KeInitializeSpinLock((PKSPIN_LOCK)(v1 + 5352));
  IoCsqInitialize(
    (PIO_CSQ)(v1 + 5272),
    (PIO_CSQ_INSERT_IRP)DpiPendingIrpCancelQueueInsert,
    (PIO_CSQ_REMOVE_IRP)DpiPendingIrpCancelQueueRemove,
    (PIO_CSQ_PEEK_NEXT_IRP)DpiPendingIrpCancelQueuePick,
    (PIO_CSQ_ACQUIRE_LOCK)DpiPendingIrpCancelQueueAcquireLock,
    (PIO_CSQ_RELEASE_LOCK)DpiPendingIrpCancelQueueReleaseLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)DpiPendingIrpCancelQueueComplete);
  *(_QWORD *)(v1 + 5424) = 0LL;
  *(_QWORD *)(v1 + 5432) = 0LL;
  KeInitializeEvent((PRKEVENT)(v1 + 5440), NotificationEvent, 0);
  *(_DWORD *)(v1 + 5416) = 1;
  *(_DWORD *)(v1 + 5384) = 0;
  KeInitializeMutex((PRKMUTEX)(v1 + 3424), 0);
  KeInitializeMutex((PRKMUTEX)(v1 + 3600), 0);
  *(_QWORD *)(v1 + 3672) = v1 + 3664;
  *(_QWORD *)(v1 + 3664) = v1 + 3664;
  *(_QWORD *)(v1 + 3696) = v1 + 3688;
  *(_QWORD *)(v1 + 3688) = v1 + 3688;
  *(_QWORD *)(v1 + 3592) = v1 + 3584;
  *(_QWORD *)(v1 + 3584) = v1 + 3584;
  ExInitializeResourceLite((PERESOURCE)(v1 + 3808));
  LODWORD(v9) = DpiFdoInitializeAdapterUniqueString((__int64)StartContext);
  v4 = 0;
  if ( (int)v9 < 0 )
  {
LABEL_110:
    ExDeleteResourceLite((PERESOURCE)(v1 + 3808));
    ExDeleteResourceLite((PERESOURCE)(v1 + 3320));
    goto LABEL_111;
  }
  v5 = 1;
  DpiQueryBusInterface(
    *(PDEVICE_OBJECT *)(v1 + 152),
    (ULONG_PTR)&GUID_PCI_EXPRESS_LINK_QUIESCENT_INTERFACE,
    0x30u,
    1u,
    v1 + 2888);
  DpiQueryBusInterface(
    *(PDEVICE_OBJECT *)(v1 + 152),
    (ULONG_PTR)&GUID_PCI_EXPRESS_ROOT_PORT_INTERFACE,
    0x30u,
    1u,
    v1 + 2936);
  DpiQueryMiniportInterface(
    (struct _DEVICE_OBJECT *)StartContext,
    (__int128 *)&GUID_DEVINTERFACE_I2C,
    48,
    1,
    Environmentb,
    v1 + 2984);
  v16 = *(_QWORD *)(v1 + 40);
  *(_DWORD *)(v1 + 3032) = 0;
  if ( !*(_BYTE *)(v16 + 133) || *(_BYTE *)(v1 + 1159) )
  {
    v17 = (_WORD *)(v1 + 3040);
    if ( (int)DpiQueryMiniportInterface(
                (struct _DEVICE_OBJECT *)StartContext,
                (__int128 *)&GUID_DEVINTERFACE_OPM_3,
                128,
                4,
                Environmenta,
                v1 + 3040) >= 0 )
    {
      if ( *v17 == 128
        && *(_WORD *)(v1 + 3042) == 4
        && *(_QWORD *)(v1 + 3072)
        && *(_QWORD *)(v1 + 3080)
        && *(_QWORD *)(v1 + 3088)
        && *(_QWORD *)(v1 + 3096)
        && *(_QWORD *)(v1 + 3104)
        && *(_QWORD *)(v1 + 3112)
        && *(_QWORD *)(v1 + 3120)
        && *(_QWORD *)(v1 + 3128)
        && *(_QWORD *)(v1 + 3136)
        && *(_QWORD *)(v1 + 3144)
        && *(_QWORD *)(v1 + 3152)
        && *(_QWORD *)(v1 + 3160) )
      {
        *(_DWORD *)(v1 + 3032) = 4;
        goto LABEL_25;
      }
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      v28 = 128LL;
    }
    else
    {
      v18 = 3;
      if ( (int)DpiQueryMiniportInterface(
                  (struct _DEVICE_OBJECT *)StartContext,
                  (__int128 *)&GUID_DEVINTERFACE_OPM_2,
                  112,
                  3,
                  Environmenta,
                  v1 + 3040) < 0 )
      {
        v18 = 2;
        if ( (int)DpiQueryMiniportInterface(
                    (struct _DEVICE_OBJECT *)StartContext,
                    (__int128 *)&GUID_DEVINTERFACE_OPM_2_JTP,
                    120,
                    2,
                    Environmenta,
                    v1 + 3040) < 0 )
        {
          if ( (int)DpiQueryMiniportInterface(
                      (struct _DEVICE_OBJECT *)StartContext,
                      (__int128 *)&GUID_DEVINTERFACE_OPM,
                      104,
                      1,
                      Environmenta,
                      v1 + 3040) >= 0 )
          {
            *(_DWORD *)(v1 + 3032) = 1;
          }
          goto LABEL_25;
        }
        if ( *v17 != 120
          || *(_WORD *)(v1 + 3042) != 2
          || !*(_QWORD *)(v1 + 3072)
          || !*(_QWORD *)(v1 + 3080)
          || !*(_QWORD *)(v1 + 3088)
          || !*(_QWORD *)(v1 + 3096)
          || !*(_QWORD *)(v1 + 3104)
          || !*(_QWORD *)(v1 + 3112)
          || !*(_QWORD *)(v1 + 3120)
          || !*(_QWORD *)(v1 + 3128)
          || !*(_QWORD *)(v1 + 3136)
          || !*(_QWORD *)(v1 + 3152) )
        {
          LODWORD(v9) = -1073741811;
          WdLogSingleEntry1(2LL, -1073741811LL);
          v28 = 120LL;
          goto LABEL_94;
        }
LABEL_65:
        *(_DWORD *)(v1 + 3032) = v18;
        goto LABEL_25;
      }
      if ( *v17 == 112
        && *(_WORD *)(v1 + 3042) == 3
        && *(_QWORD *)(v1 + 3072)
        && *(_QWORD *)(v1 + 3080)
        && *(_QWORD *)(v1 + 3088)
        && *(_QWORD *)(v1 + 3096)
        && *(_QWORD *)(v1 + 3104)
        && *(_QWORD *)(v1 + 3112)
        && *(_QWORD *)(v1 + 3120)
        && *(_QWORD *)(v1 + 3128)
        && *(_QWORD *)(v1 + 3136)
        && *(_QWORD *)(v1 + 3144) )
      {
        goto LABEL_65;
      }
      LODWORD(v9) = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      v28 = 112LL;
    }
LABEL_94:
    memset(v17, 0, v28);
    v4 = 0;
    goto LABEL_110;
  }
LABEL_25:
  *(_DWORD *)(v1 + 3240) = -1;
  if ( !byte_1C0140496
    || *(_DWORD *)(*(_QWORD *)(StartContext[8] + 40LL) + 28LL) < 0x4000u
    || *(_BYTE *)(*(_QWORD *)(v1 + 40) + 133LL) && !*(_BYTE *)(v1 + 1159) )
  {
    goto LABEL_37;
  }
  v17 = (_WORD *)(v1 + 3168);
  if ( (int)DpiQueryMiniportInterface(
              (struct _DEVICE_OBJECT *)StartContext,
              (__int128 *)&GUID_DEVINTERFACE_MIRACAST_DISPLAY,
              64,
              1,
              Environmenta,
              v1 + 3168) >= 0 )
  {
    if ( *v17 >= 0x40u
      && *(_WORD *)(v1 + 3170) == 1
      && *(_QWORD *)(v1 + 3200)
      && *(_QWORD *)(v1 + 3208)
      && *(_QWORD *)(v1 + 3216)
      && *(_QWORD *)(v1 + 3224) )
    {
      goto LABEL_37;
    }
    LODWORD(v9) = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    v28 = 64LL;
    goto LABEL_94;
  }
  memset((void *)(v1 + 3168), 0, 0x40uLL);
LABEL_37:
  if ( *(_BYTE *)(v1 + 1160) )
  {
    *(_QWORD *)(v1 + 120) = DpiFdoDispatchIoctl;
  }
  if ( *(_BYTE *)(v1 + 1159) )
  {
    *(_QWORD *)(v1 + 104) = DpiFdoDispatchCreate;
    *(_QWORD *)(v1 + 96) = DpiFdoDispatchCleanupAndClose;
  }
  memset((void *)(StartContext[8] + 4392LL), 0, 0x178uLL);
  LODWORD(v9) = DpiInitializeBlockList((__int64)StartContext);
LABEL_42:
  v5 = v3;
  if ( (int)v9 >= 0 )
  {
    return (unsigned int)v9;
  }
  v4 = 0;
  if ( v3 == 1 )
  {
    goto LABEL_110;
  }
LABEL_111:
  if ( *(_QWORD *)(v1 + 3944) )
  {
    DpiRequestIoPowerState((PDEVICE_OBJECT)StartContext, 7, v20, 0);
  }
  if ( v4 == 1 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)&Type[1]);
  }
  if ( v5 )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 4768));
    RtlFreeUnicodeString((PUNICODE_STRING)(v1 + 4784));
  }
  v29 = *(void **)(v1 + 3312);
  *(_DWORD *)(v1 + 3296) = 0;
  if ( v29 )
  {
    ExFreePoolWithTag(v29, 0);
    *(_QWORD *)(v1 + 3312) = 0LL;
  }
  v30 = *(void **)(v1 + 3304);
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
    *(_QWORD *)(v1 + 3304) = 0LL;
  }
  v31 = *(void **)(v1 + 4832);
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 0);
    *(_QWORD *)(v1 + 4832) = 0LL;
  }
  v32 = *(void **)(v1 + 4840);
  if ( v32 )
  {
    ExFreePoolWithTag(v32, 0);
    *(_QWORD *)(v1 + 4840) = 0LL;
  }
  v33 = *(void **)(v1 + 2728);
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
    *(_QWORD *)(v1 + 2728) = 0LL;
  }
  v34 = *(void **)(v1 + 2752);
  if ( v34 )
  {
    ExFreePoolWithTag(v34, 0);
    *(_QWORD *)(v1 + 2752) = 0LL;
  }
  v35 = *(void **)(v1 + 2768);
  if ( v35 )
  {
    ExFreePoolWithTag(v35, 0);
    *(_QWORD *)(v1 + 2768) = 0LL;
  }
  v36 = *(struct SYSMM_ADAPTER **)(v1 + 5688);
  if ( v36 )
  {
    SysMmDestroyAdapter(v36, v19);
  }
  return (unsigned int)v9;
}
