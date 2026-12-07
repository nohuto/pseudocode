/*
 * XREFs of DpiPdoHandleChildConnectionChange
 * Callers:
 *     DpiFdoHandleTargetConnectionState
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiFdoGetChildDescriptor
 *     DpiPdoAddPdo
 *     DpiPdoRemovePdo
 *     DpiPdoSetMonitorDriverInterfaceState
 *     DxgkIsConsoleSessionDispBrokerEnabled
 *     Feature_OnlyHandlingLidSwitchInBroker__private_ReportDeviceUsage
 *     memset
 *     MonitorCancelSkippedDepartures
 *     MonitorCreatePhysicalMonitor
 *     MonitorNotifyDeviceNodeReady
 *     MonitorRemovePhysicalMonitor
 */

__int64 __fastcall DpiPdoHandleChildConnectionChange(
        __int64 a1,
        unsigned int a2,
        int a3,
        unsigned __int8 a4,
        char a5,
        char a6,
        BOOLEAN a7,
        char a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  bool *v11; // r15
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v13; // r13
  __int64 v14; // rdi
  char v15; // bl
  int v16; // eax
  __int64 v17; // rdx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *ChildDescriptor; // rax
  __int64 v19; // rsi
  __int64 v20; // rbx
  char v21; // r14
  __int64 v22; // rdx
  __int64 v23; // r13
  char v24; // r15
  NTSTATUS v25; // eax
  char *v26; // rcx
  int PhysicalMonitor; // eax
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  bool v33; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v34; // [rsp+52h] [rbp-AEh]
  __int64 v35; // [rsp+58h] [rbp-A8h]
  int v36; // [rsp+60h] [rbp-A0h]
  __int64 v37; // [rsp+68h] [rbp-98h]
  int v38[2]; // [rsp+70h] [rbp-90h]
  __int64 v39; // [rsp+78h] [rbp-88h]
  _DWORD v40[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+ACh] [rbp-54h]
  int v44; // [rsp+B0h] [rbp-50h]
  int v45; // [rsp+B4h] [rbp-4Ch]
  unsigned int v46; // [rsp+B8h] [rbp-48h]
  int v47; // [rsp+BCh] [rbp-44h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  _DWORD OutputBuffer[60]; // [rsp+D0h] [rbp-30h] BYREF

  v11 = (bool *)a10;
  v13 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)a11;
  *(_QWORD *)v38 = a1;
  v14 = *(_QWORD *)(a1 + 64);
  v15 = a4;
  v36 = a3;
  v34 = a4;
  v39 = a9;
  v35 = a10;
  v37 = a11;
  if ( !a8 )
  {
    v43 = 0;
    v42 = 0;
    v41 = 0LL;
    v16 = *(_DWORD *)(v14 + 24) & 0xFFFF00;
    v46 = a2;
    v17 = *(_QWORD *)(v14 + 5744);
    v45 = v16 | 1;
    v48 = *(_QWORD *)(v14 + 2672);
    v40[0] = 30;
    v40[1] = 72;
    memset(&v40[2], 0, 24);
    v44 = 39;
    v47 = a4;
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v40, v17);
  }
  ChildDescriptor = (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)DpiFdoGetChildDescriptor(v14, a2);
  v19 = (__int64)ChildDescriptor;
  if ( !ChildDescriptor )
  {
    v20 = -1073741810LL;
LABEL_5:
    WdLogSingleEntry1(2LL, v20);
    return (unsigned int)v20;
  }
  if ( !*((_QWORD *)ChildDescriptor + 6) )
  {
    v21 = 0;
    goto LABEL_31;
  }
  v21 = 1;
  if ( IsInternalVideoOutput(ChildDescriptor[1]) )
  {
    v23 = *(_QWORD *)(v22 + 64);
    if ( *(_BYTE *)(v19 + 66) == v15 )
    {
LABEL_29:
      v13 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v37;
      v15 = 1;
      goto LABEL_31;
    }
    v24 = 0;
    v33 = 0;
    Feature_OnlyHandlingLidSwitchInBroker__private_ReportDeviceUsage();
    if ( (int)DxgkIsConsoleSessionDispBrokerEnabled(&v33) >= 0 )
    {
      if ( !v33 )
      {
        goto LABEL_13;
      }
      v24 = 1;
    }
    if ( v33 )
    {
LABEL_16:
      v26 = *(char **)(v14 + 3912);
      if ( v15 )
      {
        v11 = (bool *)v35;
        PhysicalMonitor = MonitorCreatePhysicalMonitor(
                            v26,
                            a2,
                            *(struct _DEVICE_OBJECT **)(v19 + 48),
                            1u,
                            v15,
                            0LL,
                            (bool *)v35,
                            (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v37);
        v20 = PhysicalMonitor;
        if ( PhysicalMonitor < 0 )
        {
          goto LABEL_5;
        }
        if ( *(_BYTE *)(v23 + 944) )
        {
          MonitorNotifyDeviceNodeReady(*(PERESOURCE **)(v14 + 3912), a2, *(_QWORD *)(v19 + 48));
          v28 = DpiPdoSetMonitorDriverInterfaceState(*(PVOID *)(v19 + 48), 1);
          if ( v28 < 0 )
          {
            WdLogSingleEntry1(3LL, v28);
          }
        }
      }
      else
      {
        v29 = MonitorRemovePhysicalMonitor(v26, a2, v24, (bool *)v35, (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v37);
        v20 = v29;
        if ( v29 < 0 )
        {
          goto LABEL_5;
        }
        if ( !v24 )
        {
          if ( *(_BYTE *)(v23 + 944) )
          {
            v30 = DpiPdoSetMonitorDriverInterfaceState(*(PVOID *)(v19 + 48), 0);
            if ( v30 < 0 )
            {
              WdLogSingleEntry1(3LL, v30);
            }
          }
        }
        v11 = (bool *)v35;
      }
      v21 = 1;
      goto LABEL_29;
    }
LABEL_13:
    memset(OutputBuffer, 0, 0xE8uLL);
    v25 = ZwPowerInformation(SystemPowerPolicyCurrent, 0LL, 0, OutputBuffer, 0xE8u);
    if ( v25 < 0 )
    {
      v24 = 0;
      WdLogSingleEntry1(2LL, v25);
    }
    else
    {
      v24 = OutputBuffer[7] != 0;
    }
    goto LABEL_16;
  }
LABEL_31:
  *(_BYTE *)(v19 + 66) = v34;
  if ( v15 )
  {
    MonitorCancelSkippedDepartures(*(PERESOURCE **)(v14 + 3912), a2);
  }
  if ( v21 != v15 || v15 && a6 )
  {
    *(_BYTE *)(v19 + 65) = v15;
    if ( v15 )
    {
      v31 = DpiPdoAddPdo(
              *(__int64 *)v38,
              v19,
              (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)v36,
              a5,
              a6,
              a7,
              (struct _DXGK_CONNECTION_USB4_INFO *)v39,
              v11,
              v13);
    }
    else
    {
      v31 = DpiPdoRemovePdo(*(__int64 *)v38, v19, 1, v11, v13);
    }
    LODWORD(v20) = v31;
    if ( v31 >= 0 && v31 != 0x40000000 && v31 != 128 )
    {
      _m_prefetchw((const void *)(v14 + 3660));
      if ( (_InterlockedOr((volatile signed __int32 *)(v14 + 3660), 1u) & 1) == 0 )
      {
        IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(v14 + 152), BusRelations);
      }
    }
  }
  else
  {
    LODWORD(v20) = 0;
  }
  return (unsigned int)v20;
}
