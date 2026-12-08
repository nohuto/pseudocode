/*
 * XREFs of DrvUpdateGraphicsDeviceList
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     DrvInitConsole
 *     DrvSetGraphicsDevices
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvForceChildDeviceReenumeration@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvGetPruneFlag@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?DrvSortGraphicsDeviceList@@YAXXZ
 *     ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvUpdateRemoteDriverFlags@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?VerifyRemoteVidPnSourceIdsAreValid@@YAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     bSetDeviceSessionUsage
 *     DrvAddMirrorDriversToRemoteList
 *     DrvCleanupOneGraphicsDevice
 *     DrvUnattachMirrorDriversInSession
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     UserIsWddmConnectedSession
 *     wcsncmp
 */

__int64 __fastcall DrvUpdateGraphicsDeviceList(int a1)
{
  __int64 Pool2; // rsi
  BOOL v2; // r13d
  __int64 v3; // r15
  char v4; // r14
  __int64 v5; // rdi
  int v6; // eax
  int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r9d
  NTSTATUS DeviceObjectPointer; // eax
  bool v12; // zf
  NSInstrumentation::CLeakTrackingAllocator *v13; // rbx
  int v14; // eax
  unsigned int *v15; // r12
  int v16; // eax
  _DEVICE_OBJECT *v17; // rcx
  __int64 v18; // rax
  _DEVICE_OBJECT *v19; // rbx
  wchar_t *v20; // rcx
  int PruneFlag; // eax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ebx
  int v25; // eax
  __int64 v26; // rbx
  __int64 v27; // r14
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rdx
  int v32; // r8d
  int v33; // r9d
  __int64 v34; // rcx
  unsigned int v35; // r14d
  __int64 v37; // rcx
  __int64 v38; // rax
  const wchar_t *v39; // r9
  HANDLE v40; // rax
  unsigned __int16 *v41; // rax
  HANDLE RegistryHandleFromDeviceMap; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  int v47; // eax
  unsigned int v48; // eax
  __int64 DxgkWin32kInterface; // rax
  int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // ecx
  int updated; // eax
  _FILE_OBJECT *v54; // rax
  _QWORD *v55; // rax
  POOL_FLAGS v56; // r10
  PVOID Environment; // [rsp+28h] [rbp-E0h]
  char v58; // [rsp+58h] [rbp-B0h]
  NTSTATUS v59; // [rsp+5Ch] [rbp-ACh] BYREF
  int v60; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v61; // [rsp+64h] [rbp-A4h] BYREF
  __int64 v62; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-98h] BYREF
  ULONG Tag; // [rsp+78h] [rbp-90h] BYREF
  int v65; // [rsp+80h] [rbp-88h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-80h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v68; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v69; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-60h] BYREF
  PVOID P; // [rsp+B0h] [rbp-58h] BYREF
  __int128 InputBuffer; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v73; // [rsp+C8h] [rbp-40h]
  __int64 v74; // [rsp+D8h] [rbp-30h]
  __int128 v75; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v76; // [rsp+F0h] [rbp-18h]
  SIZE_T v77; // [rsp+100h] [rbp-8h] BYREF
  __int64 v78; // [rsp+108h] [rbp+0h]
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v80[2]; // [rsp+128h] [rbp+20h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+138h] [rbp+30h] BYREF
  __int64 v82; // [rsp+170h] [rbp+68h]
  int v83; // [rsp+178h] [rbp+70h]
  __int128 v84; // [rsp+180h] [rbp+78h]
  __int128 v85; // [rsp+190h] [rbp+88h]
  __int64 v86; // [rsp+1A0h] [rbp+98h]
  __m128i BackTrace[10]; // [rsp+1A8h] [rbp+A0h] BYREF
  WCHAR SourceString[56]; // [rsp+248h] [rbp+140h] BYREF

  v61 = 0;
  Pool2 = 0LL;
  v2 = gProtocolType == 0;
  DeviceObject = 0LL;
  FileObject = 0LL;
  v74 = 0LL;
  P = 0LL;
  v59 = 0;
  DeviceRegKey = 0LL;
  InputBuffer = 0LL;
  v65 = 1;
  v73 = 0LL;
  v3 = a1;
  v78 = a1;
  WdLogSingleEntry2(4LL, a1, gProtocolType == 0);
  v4 = 0;
  v58 = 0;
  v5 = *(_QWORD *)(SGDGetSessionState() + 24);
  if ( v2 )
  {
    v6 = *(_DWORD *)(v5 + 1404);
    v7 = *(_DWORD *)(v5 + 1400);
    v8 = *(_QWORD *)(v5 + 1368);
    v9 = *(_QWORD *)(v5 + 1352);
    v10 = *(_DWORD *)(v5 + 1340);
  }
  else
  {
    v6 = *(_DWORD *)(v5 + 1412);
    v7 = *(_DWORD *)(v5 + 1408);
    v8 = *(_QWORD *)(v5 + 1360);
    v9 = *(_QWORD *)(v5 + 1344);
    v10 = *(_DWORD *)(v5 + 1336);
  }
  *(_DWORD *)(v5 + 1252) = v10;
  *(_QWORD *)(v5 + 1264) = v9;
  *(_QWORD *)(v5 + 1272) = v8;
  *(_DWORD *)(v5 + 1256) = v7;
  *(_DWORD *)(v5 + 1260) = v6;
  if ( v2 )
  {
    LODWORD(v62) = 0;
    QueryTable.QueryRoutine = 0LL;
    QueryTable.Name = L"MaxObjectNumber";
    QueryTable.Flags = 288;
    QueryTable.EntryContext = &v61;
    QueryTable.DefaultType = 67108868;
    QueryTable.DefaultData = &v62;
    QueryTable.DefaultLength = 4;
    v86 = 0LL;
    v82 = 0LL;
    v83 = 0;
    v84 = 0LL;
    v85 = 0LL;
    RtlQueryRegistryValues(4u, L"VIDEO", &QueryTable, 0LL, 0LL);
    goto LABEL_47;
  }
  if ( !(unsigned int)UserIsWddmConnectedSession() )
  {
    if ( gProtocolType != -1 )
    {
      v61 = *(_DWORD *)(v5 + 3016) - 1;
    }
    if ( !*(_DWORD *)(v5 + 3080) )
    {
      goto LABEL_47;
    }
    updated = DrvUpdateRemoteAdapterInfo(0LL);
    v59 = updated;
    if ( updated >= 0 )
    {
      goto LABEL_47;
    }
    return 0LL;
  }
  LODWORD(v62) = 0;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v37);
  v50 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(DxgkWin32kInterface + 768))(&v62, &v61);
  v59 = v50;
  if ( v50 < 0 )
  {
    WdLogSingleEntry1(2LL, v50);
    v61 = *(_DWORD *)(v5 + 1252);
  }
  v51 = *(_DWORD *)(v5 + 1252);
  v52 = v62;
  if ( (unsigned int)v62 > v51 )
  {
    *(_DWORD *)(v5 + 1252) = v62;
    v51 = v52;
  }
  if ( v61 >= v51 + 16 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
LABEL_47:
  while ( gProtocolType != -1 )
  {
    v24 = *(_DWORD *)(v5 + 1252);
    if ( v24 > v61 )
    {
      break;
    }
    if ( !v3 )
    {
      WdLogSingleEntry0(5LL);
      return 0LL;
    }
    if ( (unsigned int)UserIsWddmConnectedSession() )
    {
      if ( v2 )
      {
        v25 = StringCchPrintfW(SourceString, 50LL, L"\\Device\\Video%d", v24);
        goto LABEL_53;
      }
      v39 = L"RemoteVideo";
    }
    else
    {
      v39 = *(const wchar_t **)(v5 + 3072);
    }
    LODWORD(Environment) = v24;
    v25 = StringCchPrintfW(SourceString, 50LL, L"\\Device\\%s%d", v39, Environment);
LABEL_53:
    if ( v25 < 0 )
    {
      return 0LL;
    }
    v26 = *(_QWORD *)(v5 + 1264);
    if ( v2 )
    {
      v27 = *(_QWORD *)(v5 + 1368);
    }
    else
    {
      v27 = *(_QWORD *)(v5 + 1360);
    }
    while ( v26 )
    {
      if ( !wcsncmp(SourceString, (const wchar_t *)v26, 0x40uLL) )
      {
        ++*(_DWORD *)(v5 + 1252);
        v4 = v58;
        goto LABEL_47;
      }
      if ( v26 == v27 )
      {
        break;
      }
      v26 = *(_QWORD *)(v26 + 128);
    }
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, SourceString);
    DeviceObjectPointer = IoGetDeviceObjectPointer(&DestinationString, 0, &FileObject, &DeviceObject);
    v59 = DeviceObjectPointer;
    if ( DeviceObjectPointer >= 0 )
    {
      goto LABEL_6;
    }
    if ( !v2 && !gRemoteSessionUseWddm && *(_DWORD *)(v5 + 3016) == 1 )
    {
      v54 = *(_FILE_OBJECT **)(v5 + 3024);
      FileObject = v54;
      if ( v54 )
      {
        DeviceObject = IoGetRelatedDeviceObject(v54);
        if ( FileObject )
        {
          if ( DeviceObject )
          {
            v59 = 0;
            FileObject = 0LL;
LABEL_6:
            v12 = Pool2 == 0;
            if ( Pool2 )
            {
              goto LABEL_11;
            }
            v13 = gpLeakTrackingAllocator;
            v70 = 260LL;
            Tag = 1986291527;
            v14 = *(_DWORD *)gpLeakTrackingAllocator;
            v77 = 304LL;
            switch ( v14 )
            {
              case 0:
                Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x130uLL, 'vdgG');
                if ( Pool2 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)v13 + 14, 1uLL);
                }
                goto LABEL_10;
              case 1:
                if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                       gpLeakTrackingAllocator,
                       0x76646747u) )
                {
                  v55 = ExAllocatePool2((POOL_FLAGS)(v70 & 0xFFFFFFFFFFFFFFFDuLL), 0x140uLL, Tag);
                  Pool2 = (__int64)v55;
                  if ( !v55
                    || (_InterlockedAdd64((volatile signed __int64 *)v13 + 14, 1uLL),
                        *v55 = 1986291527LL,
                        Pool2 = (__int64)(v55 + 2),
                        v55 == (_QWORD *)-16LL) )
                  {
                    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                      *((NSInstrumentation::CPointerHashTable **)v13 + 1),
                      0x76646747uLL);
                  }
LABEL_10:
                  v12 = Pool2 == 0;
LABEL_11:
                  v4 = v58;
                  if ( v12 )
                  {
                    continue;
                  }
                  v15 = (unsigned int *)(Pool2 + 160);
                  *(_QWORD *)(Pool2 + 136) = DeviceObject;
                  *(_WORD *)(Pool2 + 216) = gProtocolType;
                  *(_QWORD *)(Pool2 + 264) = 0LL;
                  if ( !v2 )
                  {
                    *v15 |= 0x4000000u;
                  }
                  *(_QWORD *)(Pool2 + 224) = FileObject;
                  if ( !v2 && !gRemoteSessionUseWddm || (*(_DWORD *)(Pool2 + 252) = 0, !v2) && !gRemoteSessionUseWddm )
                  {
                    v4 = 1;
                    *(_QWORD *)(Pool2 + 240) = 0xFFFFFFFFLL;
                    *(_QWORD *)(Pool2 + 232) = 0LL;
                    *(_DWORD *)(Pool2 + 248) = *(_DWORD *)(v5 + 1252);
                    goto LABEL_28;
                  }
                  v4 = 1;
                  v74 = 0LL;
                  *((_QWORD *)&InputBuffer + 1) = VideoPortCallout;
                  *(_QWORD *)&InputBuffer = Pool2;
                  v73 = 0LL;
                  v16 = GreDeviceIoControlImpl(
                          *(PDEVICE_OBJECT *)(Pool2 + 136),
                          0x23201Fu,
                          &InputBuffer,
                          0x28u,
                          &InputBuffer,
                          0x28u,
                          &v68,
                          1u,
                          1);
                  v59 = v16;
                  if ( v16 < 0 )
                  {
                    WdLogSingleEntry1(5LL, v16);
                    goto LABEL_138;
                  }
                  if ( (_DWORD)v73 )
                  {
                    *v15 |= 0x40000000u;
                  }
                  if ( (v74 & 0xC0000001) != 0 )
                  {
                    v59 = STATUS_NOT_SUPPORTED;
                    WdLogSingleEntry2(5LL, (unsigned int)v74, -1073741637LL);
                    goto LABEL_138;
                  }
                  if ( (v74 & 0x20000000) != 0 )
                  {
                    *v15 |= 0x100000u;
                  }
                  v17 = *(_DEVICE_OBJECT **)(Pool2 + 136);
                  *(_QWORD *)(Pool2 + 144) = *((_QWORD *)&v73 + 1);
                  *(_DWORD *)(Pool2 + 248) = 0;
                  v75 = 0LL;
                  v76 = 0LL;
                  v59 = GreDeviceIoControlImpl(v17, 0x232033u, 0LL, 0, &v75, 0x20u, &v68, 1u, 1);
                  if ( v59 >= 0 )
                  {
                    if ( (_DWORD)v75 != 2 )
                    {
                      WdLogSingleEntry0(1LL);
                    }
                    if ( gRemoteTerminalLuid == *((_QWORD *)&v76 + 1) )
                    {
                      v18 = *((_QWORD *)&v75 + 1);
                      if ( *((_QWORD *)&v75 + 1) )
                      {
                        *v15 |= 0x800000u;
                        *(_QWORD *)(Pool2 + 232) = v18;
                        *(_DWORD *)(Pool2 + 248) = DWORD1(v75);
                        *(_QWORD *)(Pool2 + 240) = v76;
                        goto LABEL_28;
                      }
                    }
LABEL_138:
                    DrvCleanupOneGraphicsDevice(Pool2);
                    ++*(_DWORD *)(v5 + 1252);
LABEL_140:
                    v4 = v58;
LABEL_46:
                    Pool2 = 0LL;
                    continue;
                  }
                  if ( !v2 )
                  {
                    goto LABEL_138;
                  }
LABEL_28:
                  v59 = DrvForceChildDeviceReenumeration(DeviceObject, (struct _DEVICE_RELATIONS **)&P);
                  if ( v59 >= 0 )
                  {
                    v19 = (_DEVICE_OBJECT *)*((_QWORD *)P + 1);
                    ExFreePoolWithTag(P, 0);
                    v59 = IoOpenDeviceRegistryKey(v19, 2u, 0x2000000u, &DeviceRegKey);
                    if ( v59 >= 0 )
                    {
                      DrvGetDeviceConfigurationInformation((char **)Pool2, (WCHAR *)DeviceRegKey, 1);
                      ZwClose(DeviceRegKey);
                    }
                    ObfDereferenceObject(v19);
                  }
                  swprintf_s((wchar_t *)Pool2, 0x20uLL, SourceString);
                  ++*(_DWORD *)(v5 + 1252);
                  if ( v59 >= 0
                    || (v40 = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)Pool2, 0, 0LL, 0LL, 0, &v59),
                        DeviceRegKey = v40,
                        v59 >= 0)
                    && (DrvGetDeviceConfigurationInformation((char **)Pool2, (WCHAR *)v40, 0),
                        ZwClose(DeviceRegKey),
                        v59 >= 0) )
                  {
                    if ( !*(_QWORD *)(Pool2 + 208) )
                    {
                      v41 = (unsigned __int16 *)NSInstrumentation::CLeakTrackingAllocator::Allocate(
                                                  gpLeakTrackingAllocator,
                                                  260LL,
                                                  0x20uLL,
                                                  0x73726447u);
                      *(_QWORD *)(Pool2 + 208) = v41;
                      if ( v41 )
                      {
                        RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap(
                                                        (unsigned __int16 *)Pool2,
                                                        0,
                                                        0LL,
                                                        v41,
                                                        0x10u,
                                                        &v59);
                        DeviceRegKey = RegistryHandleFromDeviceMap;
                        if ( RegistryHandleFromDeviceMap )
                        {
                          ZwClose(RegistryHandleFromDeviceMap);
                        }
                      }
                      else
                      {
                        v59 = STATUS_INSUFFICIENT_RESOURCES;
                      }
                    }
                  }
                  v20 = (wchar_t *)(Pool2 + 64);
                  if ( (*v15 & 8) != 0 )
                  {
                    ++*(_DWORD *)(v5 + 1260);
                    swprintf_s(v20, 0x20uLL, L"\\\\.\\DISPLAYV%d");
                  }
                  else
                  {
                    ++*(_DWORD *)(v5 + 1256);
                    swprintf_s(v20, 0x20uLL, L"\\\\.\\DISPLAY%d");
                  }
                  PruneFlag = DrvGetPruneFlag((struct tagGRAPHICS_DEVICE *)Pool2);
                  v22 = *v15;
                  if ( PruneFlag )
                  {
                    v23 = v22 & 0xFFF7FFFF;
                  }
                  else
                  {
                    v23 = v22 | 0x80000;
                  }
                  *v15 = v23;
                  if ( (unsigned int)bSetDeviceSessionUsage(Pool2, 1) )
                  {
                    if ( !v2 && !gRemoteSessionUseWddm )
                    {
                      goto LABEL_93;
                    }
LABEL_40:
                    if ( *(_QWORD *)(v5 + 1264) )
                    {
                      *(_QWORD *)(*(_QWORD *)(v5 + 1272) + 128LL) = Pool2;
                    }
                    else
                    {
                      *(_QWORD *)(v5 + 1264) = Pool2;
                    }
                    *(_QWORD *)(v5 + 1272) = Pool2;
                    if ( (*v15 & 0x800000) != 0 )
                    {
                      DrvAddAdapterLuid(*(struct _LUID *)(Pool2 + 240));
                    }
                    v58 = 1;
                  }
                  else
                  {
                    if ( v2 || gRemoteSessionUseWddm )
                    {
                      DrvCleanupOneGraphicsDevice(Pool2);
                      goto LABEL_140;
                    }
LABEL_93:
                    v43 = *(_QWORD *)(SGDGetSessionState() + 24);
                    *(_QWORD *)(Pool2 + 272) = 0LL;
                    if ( *(_DWORD *)(v43 + 3080) )
                    {
                      v45 = *(_QWORD *)(v43 + 3084);
                    }
                    else
                    {
                      v45 = 0LL;
                    }
                    *(_QWORD *)(Pool2 + 288) = v45;
                    *(_QWORD *)(Pool2 + 296) = 0LL;
                    LOBYTE(v60) = 0;
                    v46 = DxDdGetDxgkWin32kInterface(v44);
                    if ( (*(int (__fastcall **)(__int64, __int64, __int64, __int64, int *))(v46 + 392))(
                           Pool2 + 272,
                           Pool2 + 288,
                           Pool2 + 296,
                           Pool2 + 280,
                           &v60) >= 0 )
                    {
                      v47 = *(_DWORD *)(Pool2 + 164);
                      if ( (_BYTE)v60 )
                      {
                        v48 = v47 | 4;
                      }
                      else
                      {
                        v48 = v47 & 0xFFFFFFFB;
                      }
                      *(_DWORD *)(Pool2 + 164) = v48;
                      DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)Pool2);
                    }
                    if ( v59 >= 0 || gRemoteSessionUseWddm )
                    {
                      v4 = 1;
                      goto LABEL_40;
                    }
                    DrvCleanupOneGraphicsDevice(Pool2);
                    --*(_DWORD *)(v5 + 1256);
                    v4 = v58;
                    v65 = 0;
                  }
                  v3 = v78;
                  goto LABEL_46;
                }
                break;
              case 2:
                v69 = 0LL;
                if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986291527, &v69) )
                {
                  v80[0] = &v70;
                  v80[1] = &Tag;
                  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                     (__int64)v13,
                                     (__int64)v80,
                                     &v77);
                  goto LABEL_10;
                }
                Pool2 = (__int64)ExAllocatePool2(v56, 0x140uLL, 'vdgG');
                if ( Pool2 )
                {
                  _InterlockedAdd64((volatile signed __int64 *)v13 + 16, 1uLL);
                  NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
                  if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
                  {
                    if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                           (__int64)v13,
                           (unsigned __int64 *)Pool2,
                           v69,
                           BackTrace) )
                    {
                      Pool2 += 16LL;
                      goto LABEL_10;
                    }
                  }
                  else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                              (__int64)v13,
                              Pool2,
                              v69,
                              BackTrace) )
                  {
                    goto LABEL_10;
                  }
                  _InterlockedAdd64((volatile signed __int64 *)v13 + 17, 1uLL);
                  _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
                }
                break;
            }
            Pool2 = 0LL;
            goto LABEL_10;
          }
        }
      }
      v4 = v58;
      v59 = STATUS_OBJECT_NAME_NOT_FOUND;
      goto LABEL_77;
    }
    WdLogSingleEntry1(5LL, DeviceObjectPointer);
    ++*(_DWORD *)(v5 + 1252);
    v4 = v58;
  }
  if ( v2 )
  {
    goto LABEL_61;
  }
LABEL_77:
  if ( !gRemoteSessionUseWddm )
  {
    v38 = SGDGetSessionState();
    DrvUpdateRemoteDriverFlags((struct tagREMOTE_CONTEXT *)(*(_QWORD *)(v38 + 24) + 3016LL));
  }
LABEL_61:
  DrvSetDisconnectedGraphicsDevice(v2);
  WdLogSingleEntry0(5LL);
  if ( v4 )
  {
    DrvSortGraphicsDeviceList(v28);
  }
  v29 = *(_DWORD *)(v5 + 1252);
  v30 = *(_QWORD *)(v5 + 1264);
  v31 = *(_QWORD *)(v5 + 1272);
  v32 = *(_DWORD *)(v5 + 1256);
  v33 = *(_DWORD *)(v5 + 1260);
  if ( v2 )
  {
    *(_DWORD *)(v5 + 1340) = v29;
    *(_QWORD *)(v5 + 1352) = v30;
    *(_QWORD *)(v5 + 1368) = v31;
    *(_DWORD *)(v5 + 1400) = v32;
    *(_DWORD *)(v5 + 1404) = v33;
  }
  else
  {
    *(_DWORD *)(v5 + 1336) = v29;
    *(_QWORD *)(v5 + 1344) = v30;
    *(_QWORD *)(v5 + 1360) = v31;
    *(_DWORD *)(v5 + 1408) = v32;
    *(_DWORD *)(v5 + 1412) = v33;
    if ( !(unsigned int)VerifyRemoteVidPnSourceIdsAreValid(v30) )
    {
      WdLogSingleEntry0(1LL);
    }
  }
  v34 = (unsigned __int16)gProtocolType;
  if ( (unsigned __int16)(gProtocolType - 1) <= 0xFFFDu )
  {
    LOWORD(v34) = gProtocolType - 1;
    DrvAddMirrorDriversToRemoteList(v34);
    if ( !gbVideoInitialized )
    {
      DrvUnattachMirrorDriversInSession();
    }
  }
  v35 = v65;
  WdLogSingleEntry1(5LL, v65);
  return v35;
}
