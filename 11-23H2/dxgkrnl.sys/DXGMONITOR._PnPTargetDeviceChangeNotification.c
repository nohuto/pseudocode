/*
 * XREFs of ?_PnPTargetDeviceChangeNotification@DXGMONITOR@@CAJPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?_LogMonitorPresentEvent@MONITOR_MGR@@QEAAXW4_DMM_MONITOR_PRESENCE_EVENT_TYPE@@IJPEAU_DXGK_DIAG_MONITOR_MGR_EXTRA_INFO@@@Z
 *     ?_OnMonitorFunctionDriverDeparture@DXGMONITOR@@QEAAJPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEAD@Z
 *     ?DxgkCallDriverIoControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KEPEA_K@Z
 *     ?HandleDeviceRemoveCancelled@MonitorPnpState@DxgMonitor@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DXGMONITOR::_PnPTargetDeviceChangeNotification(char *NotificationStructure, _DEVICE_OBJECT *Context)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  struct DXGADAPTER *v8; // rbx
  __int64 v9; // r14
  int v10; // r8d
  unsigned int v11; // edi
  int v12; // eax
  MONITOR_MGR *v13; // r12
  unsigned int v14; // ebx
  struct DXGMONITOR *v15; // rdi
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // r15
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct DXGMONITOR *v21; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+48h] [rbp-B8h] BYREF
  struct DXGADAPTER *InputBuffer[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v24[4]; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  _QWORD v26[10]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[144]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v26, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v26[1]);
  v26[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v26[3]) = 3;
  LOBYTE(v26[6]) = -1;
  v5 = WdLogNewEntry5_WdTrace(v4);
  *(_QWORD *)(v5 + 24) = Context;
  *(_QWORD *)(v5 + 32) = NotificationStructure;
  if ( NotificationStructure && Context )
  {
    v25 = 0LL;
    *(_OWORD *)InputBuffer = 0LL;
    *(_OWORD *)v24 = 0LL;
    v6 = DxgkCallDriverIoControl(Context, 0x232407u, InputBuffer, 0x28u, InputBuffer, 0x28u);
    if ( v6 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)Context, v6);
      return 0LL;
    }
    v8 = InputBuffer[0];
    v9 = v24[0];
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v27, InputBuffer[0], 0LL);
    v11 = v10 + 1;
    v12 = COREADAPTERACCESS::AcquireExclusive((__int64)v27, v10 + 1, v10);
    if ( v12 >= 0 )
    {
      if ( !*((_QWORD *)v8 + 365) )
      {
        WdLogSingleEntry0(v11);
      }
      v13 = *(MONITOR_MGR **)(*((_QWORD *)v8 + 365) + 112LL);
      if ( !v13 )
      {
        WdLogSingleEntry0(v11);
      }
      v21 = 0LL;
      if ( (int)MONITOR_MGR::_GetMonitorInstance(v13, v9, v11, &v21) >= 0 )
      {
        v15 = v21;
        if ( !v21 )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( *((_DWORD *)v15 + 78) != 1 )
        {
          WdLogSingleEntry0(1LL);
        }
        v14 = 0;
        RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v22, (__int64)v15, 1);
        DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(Context);
        if ( !DeviceAttachmentBaseRef )
        {
          WdLogSingleEntry0(1LL);
        }
        ObfDereferenceObject(DeviceAttachmentBaseRef);
        if ( DeviceAttachmentBaseRef == *(PDEVICE_OBJECT *)(*((_QWORD *)v15 + 25) + 8LL) )
        {
          v17 = *(_QWORD *)(NotificationStructure + 4);
          v18 = *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1 - v17;
          if ( *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1 == v17 )
          {
            v18 = *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4 - *(_QWORD *)(NotificationStructure + 12);
          }
          if ( v18 )
          {
            v19 = *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 - v17;
            if ( *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 == v17 )
            {
              v19 = *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4 - *(_QWORD *)(NotificationStructure + 12);
            }
            if ( v19 )
            {
              v20 = *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 - v17;
              if ( *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 == v17 )
              {
                v20 = *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4 - *(_QWORD *)(NotificationStructure + 12);
              }
              if ( v20 )
              {
                v14 = -1073741811;
              }
              else
              {
                DXGMONITOR::_OnMonitorFunctionDriverDeparture((DxgMonitor::MonitorPnpState **)v15, 0LL);
                MONITOR_MGR::_LogMonitorPresentEvent((__int64)v13, 6, v9, 0, 0LL);
              }
            }
            else
            {
              MONITOR_MGR::_LogMonitorPresentEvent((__int64)v13, 5, v9, 0, 0LL);
              DxgMonitor::MonitorPnpState::HandleDeviceRemoveCancelled(*((DxgMonitor::MonitorPnpState **)v15 + 25));
            }
          }
          else
          {
            MONITOR_MGR::_LogMonitorPresentEvent((__int64)v13, 4, v9, 0, 0LL);
            wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
              (struct FlipManagerObject **)(*((_QWORD *)v15 + 25) + 40LL),
              0LL);
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v9);
        }
        if ( v22 )
        {
          ExReleaseResourceLite((PERESOURCE)(v22 + 24));
          KeLeaveCriticalRegion();
        }
        goto LABEL_39;
      }
      WdLogSingleEntry1(2LL, v9);
    }
    else
    {
      if ( v12 != -1073741130 )
      {
        WdLogSingleEntry0(v11);
      }
      WdLogSingleEntry0(2LL);
    }
    v14 = 0;
LABEL_39:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v27);
    return v14;
  }
  return 3221225485LL;
}
