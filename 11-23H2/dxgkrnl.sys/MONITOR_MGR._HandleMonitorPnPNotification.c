/*
 * XREFs of ?_HandleMonitorPnPNotification@MONITOR_MGR@@SAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorFunctionDriverArrival@DXGMONITOR@@QEAAJPEAU_UNICODE_STRING@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?FlushEventsWithContext@MonitorEventDeferral@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     McTemplateK0q_EtwWriteTransfer
 *     memcmp
 *     memset
 */

__int64 __fastcall MONITOR_MGR::_HandleMonitorPnPNotification(_QWORD *NotificationStructure, PVOID Context)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rsi
  NTSTATUS DeviceObjectPointer; // eax
  __int64 v9; // rbx
  int v10; // edi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r12
  struct DXGADAPTER *v12; // rdi
  __int64 v13; // r15
  int v14; // r8d
  int v15; // eax
  MONITOR_MGR *v16; // rdi
  int MonitorInstance; // eax
  struct DXGMONITOR *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v24; // rcx
  PDEVICE_OBJECT DeviceObject; // [rsp+40h] [rbp-C0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+48h] [rbp-B8h] BYREF
  struct DXGMONITOR *v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  char v30; // [rsp+68h] [rbp-98h]
  __int64 v31; // [rsp+70h] [rbp-90h] BYREF
  struct DXGADAPTER *InputBuffer[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v33[4]; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  _QWORD v35[10]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v36[14]; // [rsp+F0h] [rbp-10h] BYREF
  int v37; // [rsp+160h] [rbp+60h]
  _BYTE v38[144]; // [rsp+170h] [rbp+70h] BYREF

  memset(v35, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v35[1]);
  v28 = -1;
  v29 = 0LL;
  v35[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v35[3]) = 2;
  LOBYTE(v35[6]) = -1;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v30 = 1;
    v28 = 7061;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v3, &EventProfilerEnter, v4, 7061);
    }
  }
  else
  {
    v30 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v28, 7061);
  WdLogNewEntry5_WdTrace(v5);
  if ( !NotificationStructure )
  {
    goto LABEL_33;
  }
  v6 = *(_QWORD *)&GUID_DEVINTERFACE_MONITOR_DRIVER.Data1 - *(_QWORD *)((char *)NotificationStructure + 20);
  if ( *(_QWORD *)&GUID_DEVINTERFACE_MONITOR_DRIVER.Data1 == *(_QWORD *)((char *)NotificationStructure + 20) )
  {
    v6 = *(_QWORD *)GUID_DEVINTERFACE_MONITOR_DRIVER.Data4 - *(_QWORD *)((char *)NotificationStructure + 28);
  }
  if ( v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)NotificationStructure + 20);
LABEL_33:
    v10 = -1073741811;
LABEL_34:
    LODWORD(v9) = v10;
    goto LABEL_28;
  }
  v7 = NotificationStructure[5];
  DeviceObject = 0LL;
  FileObject = 0LL;
  DeviceObjectPointer = IoGetDeviceObjectPointer((PUNICODE_STRING)v7, 0x80000000, &FileObject, &DeviceObject);
  v9 = DeviceObjectPointer;
  v10 = -1073741772;
  if ( DeviceObjectPointer == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    WdLogSingleEntry1(7LL, *(_QWORD *)(v7 + 8));
    goto LABEL_34;
  }
  if ( DeviceObjectPointer < 0 )
  {
    v24 = 2LL;
LABEL_38:
    WdLogSingleEntry2(v24, *(_QWORD *)(v7 + 8), v9);
    goto LABEL_28;
  }
  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  ObfDereferenceObject(DeviceAttachmentBaseRef);
  v34 = 0LL;
  *(_OWORD *)InputBuffer = 0LL;
  *(_OWORD *)v33 = 0LL;
  v9 = DxgkCallDriverIoControl(DeviceObject, 0x232407u, InputBuffer, 0x28u, InputBuffer, 0x28u);
  ObfDereferenceObject(FileObject);
  if ( (int)v9 < 0 )
  {
    v24 = 3LL;
    goto LABEL_38;
  }
  v12 = InputBuffer[0];
  v13 = v33[0];
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, InputBuffer[0], 0LL);
  v15 = COREADAPTERACCESS::AcquireExclusive((__int64)v38, v14 + 1, v14);
  LODWORD(v9) = v15;
  if ( v15 < 0 )
  {
    if ( v15 != -1073741130 )
    {
      WdLogSingleEntry0(1LL);
    }
    WdLogSingleEntry0(2LL);
    goto LABEL_27;
  }
  if ( !*((_QWORD *)v12 + 365) )
  {
    WdLogSingleEntry0(1LL);
  }
  v16 = *(MONITOR_MGR **)(*((_QWORD *)v12 + 365) + 112LL);
  if ( !v16 )
  {
    WdLogSingleEntry0(1LL);
  }
  v36[0] = &MonitorEventDeferral::`vftable';
  memset(&v36[2], 0, 0x60uLL);
  v37 = 0;
  v27 = 0LL;
  v36[1] = ((unsigned __int64)v16 + 8) & -(__int64)(v16 != 0LL);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v16, v13, 1, &v27);
  LODWORD(v9) = MonitorInstance;
  if ( MonitorInstance >= 0 )
  {
    v18 = v27;
    if ( !v27 )
    {
      WdLogSingleEntry0(1LL);
    }
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v31, (__int64)v18, 1);
    if ( *(PDEVICE_OBJECT *)(*((_QWORD *)v18 + 25) + 8LL) == DeviceAttachmentBaseRef )
    {
      v19 = *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 - *(_QWORD *)((char *)NotificationStructure + 4);
      if ( *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 == *(_QWORD *)((char *)NotificationStructure + 4) )
      {
        v19 = *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4 - *(_QWORD *)((char *)NotificationStructure + 12);
      }
      if ( v19 )
      {
        LODWORD(v9) = memcmp(&GUID_DEVICE_INTERFACE_REMOVAL, (char *)NotificationStructure + 4, 0x10uLL) != 0
                    ? 0xC000000D
                    : 0;
LABEL_24:
        if ( v31 )
        {
          ExReleaseResourceLite((PERESOURCE)(v31 + 24));
          KeLeaveCriticalRegion();
        }
        goto LABEL_26;
      }
      v20 = DXGMONITOR::_OnMonitorFunctionDriverArrival(
              v18,
              (PCUNICODE_STRING)v7,
              (struct DxgMonitor::IMonitorDeferredEventSource *)v36,
              (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v35);
      MONITOR_MGR::_LogMonitorPresentEvent((__int64)v16, 3, v13, v20, 0LL);
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)v16);
    }
    LODWORD(v9) = 0;
    goto LABEL_24;
  }
  if ( MonitorInstance == -1073741275 )
  {
    WdLogSingleEntry2(3LL, v13, (__int64)v16);
    LODWORD(v9) = 0;
  }
  else
  {
    WdLogSingleEntry3(2LL, v13, (__int64)v16, MonitorInstance);
  }
LABEL_26:
  MonitorEventDeferral::FlushEventsWithContext(
    (MonitorEventDeferral *)v36,
    (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v35);
  MonitorEventDeferral::~MonitorEventDeferral((MonitorEventDeferral *)v36);
LABEL_27:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
LABEL_28:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v28);
  if ( v30 )
  {
    LOBYTE(v21) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v28);
    }
  }
  return (unsigned int)v9;
}
