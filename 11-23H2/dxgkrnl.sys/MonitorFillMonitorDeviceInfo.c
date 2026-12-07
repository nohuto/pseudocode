/*
 * XREFs of MonitorFillMonitorDeviceInfo
 * Callers:
 *     ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callees:
 *     ?_FillMonitorDeviceInfo@DXGMONITOR@@QEBAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAUHDXGMONITOR__@@@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memset
 */

__int64 __fastcall MonitorFillMonitorDeviceInfo(__int64 a1, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a2)
{
  PZZWSTR v3; // rbx
  int v4; // esi
  __int64 v5; // rax
  _DEVICE_OBJECT *v6; // rdx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v8; // rcx
  int v9; // eax
  $63D8AC276564BEA69DF63EBD86FDB811 value; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  PZZWSTR SymbolicLinkList; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&SymbolicLinkList, a1);
  v3 = SymbolicLinkList;
  v4 = -1073741275;
  if ( !SymbolicLinkList )
  {
    v12 = -1073741275LL;
    v13 = 2LL;
LABEL_23:
    WdLogSingleEntry1(v13, v12);
    goto LABEL_17;
  }
  if ( *((_DWORD *)SymbolicLinkList + 78) == 1 && !*(_BYTE *)(*((_QWORD *)SymbolicLinkList + 25) + 16LL) )
  {
    v12 = 1LL;
    v13 = 7LL;
    goto LABEL_23;
  }
  memset(a2->monitorDevicePath, 0, sizeof(a2->monitorDevicePath));
  v5 = *((_QWORD *)v3 + 25);
  v6 = *(_DEVICE_OBJECT **)(v5 + 8);
  if ( !v6 || !*(_QWORD *)(v5 + 56) )
  {
LABEL_11:
    v9 = DXGMONITOR::_FillMonitorDeviceInfo((DXGMONITOR *)v3, a2);
    if ( v9 == -1071841279 )
    {
      v9 = 0;
    }
    else if ( v9 < 0 )
    {
LABEL_16:
      v4 = v9;
      goto LABEL_17;
    }
    value = ($63D8AC276564BEA69DF63EBD86FDB811)a2->flags.value;
    if ( (*(_BYTE *)&value & 1) == 0 && !a2->monitorFriendlyDeviceName[0] )
    {
      a2->flags.value = *(_DWORD *)&value | 2;
    }
    goto LABEL_16;
  }
  SymbolicLinkList = 0LL;
  DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_MONITOR, v6, 0, &SymbolicLinkList);
  v4 = DeviceInterfaces;
  if ( DeviceInterfaces < 0 )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v8) + 24) = DeviceInterfaces;
    goto LABEL_17;
  }
  v4 = RtlStringCchCopyW((char *)a2->monitorDevicePath, 128LL, (char *)SymbolicLinkList);
  ExFreePoolWithTag(SymbolicLinkList, 0);
  if ( v4 >= 0 )
  {
    a2->monitorDevicePath[1] = 92;
    goto LABEL_11;
  }
LABEL_17:
  if ( v3 )
  {
    ExReleaseResourceLite((PERESOURCE)(v3 + 12));
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v4;
}
