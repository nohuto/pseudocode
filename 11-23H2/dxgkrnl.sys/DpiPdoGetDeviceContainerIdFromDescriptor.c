/*
 * XREFs of DpiPdoGetDeviceContainerIdFromDescriptor
 * Callers:
 *     DpiPdoAddPdo
 * Callees:
 *     ??1?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@QEAA@XZ
 *     ?_GetMonitorEldInformation@DXGMONITOR@@QEBAJPEAU_MONITOR_PACKED_ELD_INFORMATION@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AV?$RESOURCE_LOCK_ACCESSOR@$$CBVDXGMONITOR@@@@PEAXI_N@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     __security_check_cookie
 *     DpiDxgkDdiGetChildContainerId
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 *     MonitorGetContainerIDFromDescriptor
 */

__int64 __fastcall DpiPdoGetDeviceContainerIdFromDescriptor(PDEVICE_OBJECT a1)
{
  char v1; // r14
  char *DeviceExtension; // r15
  __int64 ChildContainerId; // rbx
  bool v4; // zf
  char *v5; // r12
  _QWORD *v6; // r13
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r13
  __int64 v11; // rax
  int MonitorEldInformation; // r13d
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  GUID *p_Guid; // rcx
  NTSTATUS v16; // eax
  __int64 v18; // r8
  __int64 v19; // rax
  DXGMONITOR *v20; // [rsp+30h] [rbp-39h] BYREF
  _QWORD *v21; // [rsp+38h] [rbp-31h]
  GUID Guid; // [rsp+40h] [rbp-29h] BYREF
  __int64 Buffer; // [rsp+50h] [rbp-19h] BYREF
  int v24; // [rsp+58h] [rbp-11h]
  GUID v25; // [rsp+60h] [rbp-9h] BYREF
  __int128 v26; // [rsp+70h] [rbp+7h]
  __int128 v27; // [rsp+80h] [rbp+17h]

  *(_QWORD *)&v27 = a1;
  Guid = 0LL;
  Buffer = 0LL;
  v1 = 0;
  DeviceExtension = (char *)a1->DeviceExtension;
  LODWORD(ChildContainerId) = -1073741637;
  v24 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v4 = *((_DWORD *)DeviceExtension + 124) == 1;
  v5 = DeviceExtension + 936;
  v6 = *(_QWORD **)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  v21 = v6;
  v7 = v6[5];
  if ( !v4 )
  {
    goto LABEL_10;
  }
  if ( IsInternalVideoOutput(*(enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(*(_QWORD *)v5 + 4LL)) )
  {
    return (unsigned int)ChildContainerId;
  }
  v9 = *((unsigned int *)DeviceExtension + 126);
  v10 = v6[489];
  v11 = WdLogNewEntry5_WdTrace(v8);
  *(_QWORD *)(v11 + 24) = v9;
  *(_QWORD *)(v11 + 32) = v10;
  if ( !v10 || (_DWORD)v9 == -1 )
  {
    LODWORD(ChildContainerId) = -1073741811;
    return (unsigned int)ChildContainerId;
  }
  MONITOR_MGR::AcquireMonitorShared(&v20, v10, v9);
  ChildContainerId = (__int64)v20;
  if ( !v20 )
  {
    LODWORD(ChildContainerId) = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>::~RESOURCE_LOCK_ACCESSOR<DXGMONITOR const>((__int64 *)&v20);
    return (unsigned int)ChildContainerId;
  }
  MonitorEldInformation = DXGMONITOR::_GetMonitorEldInformation(v20, (struct _MONITOR_PACKED_ELD_INFORMATION *)&Buffer);
  ExReleaseResourceLite((PERESOURCE)(ChildContainerId + 24));
  KeLeaveCriticalRegion();
  LODWORD(ChildContainerId) = MonitorEldInformation;
  if ( MonitorEldInformation >= 0 )
  {
    v6 = v21;
    LODWORD(ChildContainerId) = MonitorGetContainerIDFromDescriptor(
                                  v21[489],
                                  *((_DWORD *)DeviceExtension + 126),
                                  (__int64)&Guid);
    if ( (int)ChildContainerId >= 0 )
    {
      v1 = 1;
    }
    else
    {
      v13 = RtlGenerateClass5Guid(&GUID_DISPLAY_CONTAINER_ID_NAMESPACE, &Buffer, 0xCu, &Guid);
      ChildContainerId = v13;
      if ( v13 < 0 )
      {
        goto LABEL_23;
      }
    }
    *(_QWORD *)&v26 = Buffer;
    DWORD2(v26) = v24;
    v25 = Guid;
LABEL_10:
    if ( *(_DWORD *)(v7 + 28) >= 0x3005u && *(_QWORD *)(v7 + 768) )
    {
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)v5 + 72LL), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(v6[489], 1);
      ChildContainerId = (int)DpiDxgkDdiGetChildContainerId(
                                v7,
                                v6[6],
                                *(unsigned int *)(*(_QWORD *)v5 + 24LL),
                                (__int64)&v25);
      DxgkReleaseAdapterDdiSync((DXGADAPTER *)v6[489]);
      KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)v5 + 72LL), 0);
      if ( (_DWORD)ChildContainerId != -1071841279 )
      {
        if ( (int)ChildContainerId >= 0 )
        {
          goto LABEL_14;
        }
LABEL_29:
        WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 768), ChildContainerId);
        goto LABEL_15;
      }
      if ( *((_DWORD *)DeviceExtension + 124) != 1 )
      {
        goto LABEL_29;
      }
      WdLogSingleEntry1(4LL, v27);
      LODWORD(ChildContainerId) = 0;
      v25 = Guid;
    }
LABEL_14:
    if ( v1 )
    {
      v19 = *(_QWORD *)&v25.Data1 - *(_QWORD *)&Guid.Data1;
      if ( *(_QWORD *)&v25.Data1 == *(_QWORD *)&Guid.Data1 )
      {
        v19 = *(_QWORD *)v25.Data4 - *(_QWORD *)Guid.Data4;
      }
      if ( v19 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 768), (int)ChildContainerId);
        WdLogSingleEntry4(
          2LL,
          *(__int64 *)&Guid.Data1,
          *(__int64 *)Guid.Data4,
          *(__int64 *)&v25.Data1,
          *(__int64 *)v25.Data4);
        v25 = Guid;
      }
    }
  }
LABEL_15:
  if ( (int)ChildContainerId < 0 && !v1 )
  {
    return (unsigned int)ChildContainerId;
  }
  v14 = *(_QWORD *)&v25.Data1;
  v27 = 0LL;
  if ( !*(_QWORD *)&v25.Data1 )
  {
    v14 = *(_QWORD *)v25.Data4 - *((_QWORD *)&v27 + 1);
  }
  if ( !v14 )
  {
    v18 = -1073741823LL;
    LODWORD(ChildContainerId) = -1073741823;
    goto LABEL_37;
  }
  p_Guid = &v25;
  if ( v1 )
  {
    p_Guid = &Guid;
  }
  v16 = RtlStringFromGUID(p_Guid, (PUNICODE_STRING)DeviceExtension + 60);
  ChildContainerId = v16;
  if ( v16 < 0 )
  {
LABEL_23:
    v18 = ChildContainerId;
LABEL_37:
    WdLogSingleEntry2(2LL, *(_QWORD *)(v7 + 768), v18);
  }
  return (unsigned int)ChildContainerId;
}
