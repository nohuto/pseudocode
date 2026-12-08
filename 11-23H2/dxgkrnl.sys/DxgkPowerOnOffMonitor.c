/*
 * XREFs of DxgkPowerOnOffMonitor
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 *     ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 *     DpiGdoDispatchInternalIoctl
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 *     DpiPdoSetDevicePower
 *     DpiPdoSetMonitorDriverInterfaceState
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkReportMonitorPowerRapidHpdTrigerEvent
 *     MonitorEnableDisableMonitor
 *     MonitorRemovePhysicalMonitor
 */

__int64 __fastcall DxgkPowerOnOffMonitor(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        int *a4,
        char a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  __int64 v6; // rbx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *QuadPart; // r15
  int *v8; // r13
  bool v9; // zf
  __int64 v12; // rdi
  unsigned int v13; // r12d
  __int64 v14; // r8
  int v16; // ecx
  __int64 v17; // rax
  char *v18; // r13
  _QWORD **v19; // rsi
  _QWORD *v20; // r14
  _QWORD *v21; // r15
  _QWORD *v22; // r13
  _DEVICE_OBJECT *v23; // rcx
  _ERESOURCE *v24; // r14
  int v25; // r14d
  LARGE_INTEGER v26; // rax
  __int64 v27; // r13
  unsigned int v28; // esi
  ULONG v29; // r12d
  NTSTATUS v30; // eax
  int v31; // eax
  _QWORD *v32; // rsi
  _QWORD *v33; // r14
  __int64 v34; // r8
  PVOID v35; // r14
  unsigned int v36; // esi
  _QWORD *v37; // rbx
  PVOID *v38; // rcx
  __int64 DeviceExtension; // rsi
  PIRP v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  _DWORD *i; // rsi
  __int64 v45; // rcx
  __int64 v46; // rcx
  _QWORD *v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  unsigned __int8 WaitMode; // [rsp+20h] [rbp-B9h]
  unsigned int InputBuffer; // [rsp+50h] [rbp-89h] BYREF
  PVOID Object; // [rsp+58h] [rbp-81h] BYREF
  int *v53; // [rsp+60h] [rbp-79h]
  unsigned int v54; // [rsp+68h] [rbp-71h]
  PVOID P; // [rsp+70h] [rbp-69h]
  unsigned int *v56; // [rsp+78h] [rbp-61h]
  struct _DEVICE_OBJECT *v57; // [rsp+80h] [rbp-59h]
  LARGE_INTEGER Timeout; // [rsp+88h] [rbp-51h] BYREF
  PKWAIT_BLOCK WaitBlockArray; // [rsp+90h] [rbp-49h]
  _KEVENT Event; // [rsp+98h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v62; // [rsp+C0h] [rbp-19h] BYREF

  v6 = *(_QWORD *)(a1 + 64);
  QuadPart = a6;
  v62 = 0LL;
  v8 = a4;
  v53 = a4;
  v9 = *(_DWORD *)(v6 + 3500) == -1;
  v56 = a3;
  v54 = a2;
  LODWORD(v12) = 0;
  v57 = (struct _DEVICE_OBJECT *)a1;
  v13 = 0;
  Timeout.QuadPart = (LONGLONG)a6;
  InputBuffer = 0;
  P = 0LL;
  WaitBlockArray = 0LL;
  if ( !v9 )
  {
    KeWaitForSingleObject(&::Event, Executive, 0, 0, 0LL);
  }
  if ( *v8 <= 1 )
  {
    for ( i = MONITOR_MGR::_pUsb4Manager; ; KeWaitForSingleObject(i + 32, Executive, 0, 0, 0LL) )
    {
      MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&Object, (struct DXGFASTMUTEX *)(i + 20));
      if ( !i[18] )
      {
        break;
      }
      MUTEX_LOCK::~MUTEX_LOCK((DXGFASTMUTEX **)&Object);
    }
    MUTEX_LOCK::~MUTEX_LOCK((DXGFASTMUTEX **)&Object);
    a5 = 1;
  }
  else
  {
    DisplayLogSetMonitorPowerStage((__int64)a6, 1LL, 0LL, (__int64)&v62);
    LODWORD(v12) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1);
    if ( (int)v12 >= 0 )
    {
      DxgkReportMonitorPowerRapidHpdTrigerEvent(*(_QWORD *)(v6 + 3912), 1u);
      MonitorEnableDisableMonitor(*(struct DXGADAPTER **)(v6 + 3912), a2, v56, 0, WaitMode, 1uLL, a6);
      DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 1, v14);
    }
    DisplayLogSetMonitorPowerStage((__int64)a6, 2147483649LL, (unsigned int)v12, (__int64)&v62);
  }
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(v6 + 484) )
  {
    DpiCheckForOutstandingD3Requests(v6);
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 168), 1u);
  v16 = *(_DWORD *)(v6 + 236);
  if ( v16 == 2 || *(_DWORD *)(v6 + 240) == 2 && ((v16 - 3) & 0xFFFFFFFC) == 0 && v16 != 4 )
  {
    if ( *(_BYTE *)(v6 + 3529) && *v8 == 1 )
    {
      DisplayLogSetMonitorPowerStage((__int64)a6, 2LL, 0LL, (__int64)&v62);
      DpiFdoInvalidateChildRelations((PDEVICE_OBJECT)a1, 6u, (__int64)a6);
      DisplayLogSetMonitorPowerStage((__int64)a6, 2147483650LL, 0LL, (__int64)&v62);
    }
    DisplayLogSetMonitorPowerStage((__int64)a6, 4LL, 0LL, (__int64)&v62);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite((PERESOURCE)(v6 + 3320), 1u);
    if ( a5 )
    {
      v17 = *(unsigned int *)(v6 + 3680);
      if ( (_DWORD)v17 )
      {
        P = ExAllocatePool2(POOL_FLAG_NON_PAGED, 56 * v17, 'trpD');
        v18 = (char *)P;
        if ( !P )
        {
          WdLogSingleEntry1(6LL, 0LL);
        }
        WaitBlockArray = (PKWAIT_BLOCK)&v18[8 * *(unsigned int *)(v6 + 3680)];
      }
    }
    v19 = (_QWORD **)(v6 + 3480);
    v20 = *(_QWORD **)(v6 + 3480);
    if ( v20 != (_QWORD *)(v6 + 3480) )
    {
      v21 = P;
      do
      {
        v22 = v20 - 4;
        v20 = (_QWORD *)*v20;
        if ( *(_DWORD *)v22 == 1 )
        {
          if ( *v56 == -1 )
          {
            goto LABEL_20;
          }
          v45 = 0LL;
          if ( v54 )
          {
            do
            {
              if ( v56[v45] == *((_DWORD *)v22 + 6) )
              {
                break;
              }
              v45 = (unsigned int)(v45 + 1);
            }
            while ( (unsigned int)v45 < v54 );
            if ( (unsigned int)v45 < v54 )
            {
LABEL_20:
              v23 = (_DEVICE_OBJECT *)v22[6];
              if ( v23 )
              {
                DeviceExtension = (__int64)v23->DeviceExtension;
                Object = IoGetAttachedDeviceReference(v23);
                v12 = (__int64)Object;
                if ( Object )
                {
                  memset(&Event, 0, sizeof(Event));
                  IoStatusBlock = 0LL;
                  KeInitializeEvent(&Event, NotificationEvent, 0);
                  InputBuffer = *v53;
                  v41 = IoBuildDeviceIoControlRequest(
                          0x23242Fu,
                          (PDEVICE_OBJECT)v12,
                          &InputBuffer,
                          4u,
                          0LL,
                          0,
                          1u,
                          &Event,
                          &IoStatusBlock);
                  if ( v41 )
                  {
                    v41->IoStatus.Status = STATUS_NOT_SUPPORTED;
                    LODWORD(v12) = IofCallDriver((PDEVICE_OBJECT)v12, v41);
                    if ( (_DWORD)v12 == 259 )
                    {
                      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                      LODWORD(v12) = IoStatusBlock.Status;
                    }
                    if ( (int)v12 < 0 )
                    {
                      KeEnterCriticalRegion();
                      if ( *(_BYTE *)(DeviceExtension + 484) )
                      {
                        DpiCheckForOutstandingD3Requests(DeviceExtension);
                      }
                      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
                      LODWORD(v12) = DpiPdoSetDevicePower((PDEVICE_OBJECT)v22[6], *v53, 0);
                      if ( *(_BYTE *)(DeviceExtension + 484) )
                      {
                        DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(DeviceExtension + 168));
                      KeLeaveCriticalRegion();
                    }
                    else if ( v21 )
                    {
                      ObfReferenceObject(*(PVOID *)(DeviceExtension + 24));
                      v42 = 1008LL;
                      v43 = v13;
                      if ( *v53 != 1 )
                      {
                        v42 = 984LL;
                      }
                      ++v13;
                      v21[v43] = DeviceExtension + v42;
                    }
                  }
                  else
                  {
                    LODWORD(v12) = -1073741670;
                    WdLogSingleEntry1(6LL, -1073741670LL);
                  }
                  ObfDereferenceObject(Object);
                }
                else
                {
                  LODWORD(v12) = -1073741823;
                  WdLogSingleEntry1(2LL, -1073741823LL);
                }
                v19 = (_QWORD **)(v6 + 3480);
              }
              *((_DWORD *)v22 + 17) = *v53;
            }
          }
        }
      }
      while ( v20 != v19 );
      QuadPart = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)Timeout.QuadPart;
      InputBuffer = v13;
    }
    v24 = (_ERESOURCE *)(v6 + 3320);
    ExReleaseResourceLite((PERESOURCE)(v6 + 3320));
    KeLeaveCriticalRegion();
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
    KeLeaveCriticalRegion();
    if ( v13 )
    {
      v25 = 10;
      v26.QuadPart = -1000000LL * v13;
      Object = (PVOID)v26.QuadPart;
LABEL_28:
      v27 = 0LL;
      v28 = v13;
      --v25;
      while ( 1 )
      {
        Timeout = v26;
        v29 = v28;
        if ( v28 > 0x40 )
        {
          v29 = 64;
        }
        v30 = KeWaitForMultipleObjects(v29, (PVOID *)P + v27, WaitAll, Executive, 0, 0, &Timeout, WaitBlockArray);
        v12 = v30;
        if ( v30 == STATUS_TIMEOUT )
        {
          v46 = 3LL;
          if ( !v25 )
          {
            v46 = 2LL;
          }
          WdLogSingleEntry1(v46, 258LL);
        }
        else if ( v30 )
        {
          DisplayLogSetMonitorPowerStage((__int64)QuadPart, 2147483652LL, (unsigned int)v30, (__int64)&v62);
          WdLogSingleEntry1(2LL, v12);
          v8 = v53;
          goto LABEL_49;
        }
        v26.QuadPart = (LONGLONG)Object;
        v27 = v29 + (unsigned int)v27;
        v28 -= v29;
        if ( !v28 )
        {
          if ( (_DWORD)v12 != 258 || (v13 = InputBuffer, !v25) )
          {
            v24 = (_ERESOURCE *)(v6 + 3320);
            v19 = (_QWORD **)(v6 + 3480);
            break;
          }
          goto LABEL_28;
        }
      }
    }
    DisplayLogSetMonitorPowerStage((__int64)QuadPart, 2147483652LL, (unsigned int)v12, (__int64)&v62);
    v8 = v53;
  }
  else
  {
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
    KeLeaveCriticalRegion();
    v24 = (_ERESOURCE *)(v6 + 3320);
    v19 = (_QWORD **)(v6 + 3480);
  }
  if ( *v8 == 1 )
  {
    DisplayLogSetMonitorPowerStage((__int64)QuadPart, 8LL, 0LL, (__int64)&v62);
    KeEnterCriticalRegion();
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiCheckForOutstandingD3Requests(v6);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 168), 1u);
    KeEnterCriticalRegion();
    ExAcquireResourceSharedLite(v24, 1u);
    v31 = DpiAcquireCoreSyncAccessSafe(v57, 1);
    LODWORD(v12) = v31;
    if ( v31 < 0 )
    {
      WdLogSingleEntry1(4LL, v31);
    }
    else
    {
      v32 = *v19;
      if ( v32 != (_QWORD *)(v6 + 3480) )
      {
        do
        {
          v33 = v32;
          v32 = (_QWORD *)*v32;
          if ( IsInternalVideoOutput(*((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)v33 - 7)) && !*((_BYTE *)v33 + 34) )
          {
            MonitorRemovePhysicalMonitor(*(char **)(v6 + 3912), *((_DWORD *)v33 - 2), 0, 0LL, QuadPart);
            v47 = (_QWORD *)v33[2];
            if ( v47 )
            {
              v48 = v47[8];
              if ( v48 )
              {
                if ( *(_BYTE *)(v48 + 944) )
                {
                  v49 = DpiPdoSetMonitorDriverInterfaceState(v47, 0);
                  LODWORD(v12) = v49;
                  if ( v49 < 0 )
                  {
                    WdLogSingleEntry1(3LL, v49);
                  }
                }
              }
            }
          }
        }
        while ( v32 != (_QWORD *)(v6 + 3480) );
        v24 = (_ERESOURCE *)(v6 + 3320);
      }
      DxgkReportMonitorPowerRapidHpdTrigerEvent(*(_QWORD *)(v6 + 3912), 0);
      MonitorEnableDisableMonitor(*(struct DXGADAPTER **)(v6 + 3912), v54, v56, 1, WaitMode, 0LL, QuadPart);
      DpiReleaseCoreSyncAccessSafe(v57, 1, v34);
    }
    DisplayLogSetMonitorPowerStage((__int64)QuadPart, 2147483656LL, (unsigned int)v12, (__int64)&v62);
    ExReleaseResourceLite(v24);
    KeLeaveCriticalRegion();
    if ( *(_BYTE *)(v6 + 484) )
    {
      DpiEnableD3Requests(*(_QWORD *)(v6 + 24));
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 168));
    KeLeaveCriticalRegion();
  }
LABEL_49:
  v35 = P;
  if ( P )
  {
    v36 = InputBuffer;
    if ( InputBuffer )
    {
      v37 = (char *)P + 8 * InputBuffer;
      do
      {
        v38 = (PVOID *)(*--v37 - 984LL);
        if ( *v8 != 1 )
        {
          v38 = (PVOID *)(*v37 - 960LL);
        }
        ObfDereferenceObject(*v38);
        --v36;
      }
      while ( v36 );
    }
    ExFreePoolWithTag(v35, 0);
  }
  return (unsigned int)v12;
}
