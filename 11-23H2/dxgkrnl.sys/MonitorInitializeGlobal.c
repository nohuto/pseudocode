/*
 * XREFs of MonitorInitializeGlobal
 * Callers:
 *     DriverEntry
 * Callees:
 *     ??0USB4_HOSTROUTER_MGR@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkCreateRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?Initalize@USB4_HOSTROUTER_MGR@@QEAAJXZ
 *     ?InitializeGlobalCache@EDIDCACHE@DxgMonitor@@SAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall MonitorInitializeGlobal(__int64 a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  int v9; // eax
  NTSTATUS v10; // eax
  USB4_HOSTROUTER_MGR *v11; // rax
  USB4_HOSTROUTER_MGR *v12; // rcx
  int v13; // ebx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rax
  HANDLE v25; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v27; // [rsp+58h] [rbp-B0h] BYREF
  struct _UNICODE_STRING v28; // [rsp+68h] [rbp-A0h] BYREF
  GUID v29; // [rsp+78h] [rbp-90h] BYREF
  _OWORD v30[10]; // [rsp+88h] [rbp-80h] BYREF
  int v31; // [rsp+128h] [rbp+20h]
  _OWORD v32[10]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v33; // [rsp+1D8h] [rbp+D0h]

  WdLogNewEntry5_WdTrace(a1);
  v25 = 0LL;
  *(_QWORD *)&v27.Length = 10748066LL;
  byte_1C0140BC0 = 0;
  v1 = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v30[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v2 = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v30[1] = v1;
  v3 = *(_OWORD *)L"\\CurrentControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v30[2] = v2;
  v4 = *(_OWORD *)L"ControlSet\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v30[3] = v3;
  v5 = *(_OWORD *)L"et\\Control\\GraphicsDrivers\\BreakOnBadEDID";
  v30[4] = v4;
  v6 = *(_OWORD *)L"ol\\GraphicsDrivers\\BreakOnBadEDID";
  v30[5] = v5;
  v7 = *(_OWORD *)L"rs\\BreakOnBadEDID";
  v30[6] = v6;
  v30[7] = *(_OWORD *)L"icsDrivers\\BreakOnBadEDID";
  v8 = *(_OWORD *)L"OnBadEDID";
  v9 = *(_DWORD *)L"D";
  v30[8] = v7;
  v30[9] = v8;
  v31 = v9;
  v27.Buffer = (wchar_t *)v30;
  if ( DxgkOpenRegistrySubkey(&v25, 0x20019u, 0LL, &v27) >= 0 )
  {
    byte_1C0140BC0 = 1;
    ZwClose(v25);
  }
  KeInitializeSpinLock(&MONITOR_MGR::_MonitorPendingEventTraceLock);
  qword_1C0141C10 = (__int64)&MONITOR_MGR::_MonitorPendingEventTraceHead;
  MONITOR_MGR::_MonitorPendingEventTraceHead.Flink = &MONITOR_MGR::_MonitorPendingEventTraceHead;
  v29 = GUID_DEVINTERFACE_MONITOR_DRIVER;
  v10 = IoRegisterPlugPlayNotification(
          EventCategoryDeviceInterfaceChange,
          1u,
          &v29,
          g_pDriverObject,
          MONITOR_MGR::_HandleMonitorPnPNotification,
          0LL,
          &MONITOR_MGR::_pInterfaceNotificationHandle);
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
  }
  v11 = (USB4_HOSTROUTER_MGR *)operator new[](0x98uLL, 0x4D677844u, POOL_FLAG_NON_PAGED);
  if ( v11 )
  {
    MONITOR_MGR::_pUsb4Manager = USB4_HOSTROUTER_MGR::USB4_HOSTROUTER_MGR(v11);
    if ( MONITOR_MGR::_pUsb4Manager )
    {
      v13 = USB4_HOSTROUTER_MGR::Initalize(v12);
      goto LABEL_8;
    }
  }
  else
  {
    MONITOR_MGR::_pUsb4Manager = 0LL;
  }
  WdLogSingleEntry0(2LL);
  v13 = -1073741801;
LABEL_8:
  PushLock = 0LL;
  KeInitializeGuardedMutex(&DXGMONITOR::_UniqueTableLock);
  Handle = 0LL;
  *(_QWORD *)&v28.Length = 11010214LL;
  qword_1C0141C60 = (__int64)&DXGMONITOR::_UniqueEntryList;
  DXGMONITOR::_UniqueEntryList.Flink = &DXGMONITOR::_UniqueEntryList;
  v14 = *(_OWORD *)(0x1C0000000LL + 591664);
  v32[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers\\MonitorDataStore";
  v15 = *(_OWORD *)(0x1C0000000LL + 591680);
  v32[1] = v14;
  v16 = *(_OWORD *)(0x1C0000000LL + 591696);
  v32[2] = v15;
  v17 = *(_OWORD *)(0x1C0000000LL + 591712);
  v32[3] = v16;
  v18 = *(_OWORD *)(0x1C0000000LL + 591728);
  v32[4] = v17;
  v19 = *(_OWORD *)(0x1C0000000LL + 591744);
  v32[5] = v18;
  v20 = *(_OWORD *)(0x1C0000000LL + 591760);
  v32[6] = v19;
  v21 = *(_OWORD *)(0x1C0000000LL + 591776);
  v32[7] = v20;
  v22 = *(_OWORD *)(0x1C0000000LL + 591792);
  v23 = *(_QWORD *)(0x1C0000000LL + 591808);
  v32[8] = v21;
  v32[9] = v22;
  v33 = v23;
  v28.Buffer = (wchar_t *)v32;
  if ( DxgkCreateRegistrySubkey(&Handle, 0xF003Fu, 0LL, &v28) >= 0 )
  {
    ZwClose(Handle);
  }
  if ( v13 >= 0 )
  {
    return (unsigned int)DxgMonitor::EDIDCACHE::InitializeGlobalCache();
  }
  return (unsigned int)v13;
}
