/*
 * XREFs of DpiPdoDispatchIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ?_DispatchIoctrls@DXGMONITOR@@QEAAJKKPEAXK0PEA_K@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?DpiBrightnessHandleIoctls@@YAJPEAU_DEVICE_OBJECT@@KKKPEAXK1PEA_K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiPdoDispatchIoctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v5; // rsi
  int *p_Type; // r12
  unsigned int LowPart; // ebp
  struct _DEVICE_OBJECT *v8; // rcx
  unsigned int Length; // r13d
  _QWORD *DeviceExtension; // rdi
  NTSTATUS MonitorInstance; // ebx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rsi
  MONITOR_MGR *v15; // rdi
  unsigned int Options; // [rsp+80h] [rbp+8h]
  unsigned __int64 v18; // [rsp+88h] [rbp+10h] BYREF
  struct DXGMONITOR *v19; // [rsp+90h] [rbp+18h] BYREF

  v18 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(_QWORD *)(a1 + 64);
  p_Type = (int *)&a2->AssociatedIrp.MasterIrp->Type;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v8 = *(struct _DEVICE_OBJECT **)(v5 + 32);
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  DeviceExtension = v8->DeviceExtension;
  if ( LowPart <= 0x230C18 )
  {
    if ( LowPart == 2296856
      || LowPart == 2296832
      || LowPart == 2296836
      || LowPart == 2296840
      || LowPart == 2296844
      || LowPart == 2296848
      || LowPart == 2296852 )
    {
      MonitorInstance = DpiBrightnessHandleIoctls(
                          v8,
                          *(unsigned int *)(v5 + 504),
                          LowPart,
                          CurrentStackLocation->Parameters.Create.Options,
                          p_Type,
                          Length,
                          (char *)p_Type,
                          &v18);
      goto LABEL_15;
    }
    goto LABEL_20;
  }
  if ( LowPart != 2297856
    && LowPart != 2297860
    && LowPart != 2297864
    && LowPart != 2298880
    && LowPart != 2298884
    && LowPart != 2298888 )
  {
LABEL_20:
    MonitorInstance = STATUS_NOT_SUPPORTED;
    goto LABEL_15;
  }
  MonitorInstance = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
  if ( MonitorInstance >= 0 )
  {
    v13 = DeviceExtension[489];
    if ( v13 )
    {
      v14 = *(unsigned int *)(v5 + 504);
      if ( (_DWORD)v14 != -1 )
      {
        if ( !DXGADAPTER::IsCoreResourceSharedOwner((DXGADAPTER *)DeviceExtension[489]) )
        {
          WdLogSingleEntry0(1LL);
        }
        if ( !*(_QWORD *)(v13 + 2920) )
        {
          WdLogSingleEntry0(1LL);
        }
        v15 = *(MONITOR_MGR **)(*(_QWORD *)(v13 + 2920) + 112LL);
        if ( v15 )
        {
          v19 = 0LL;
          MonitorInstance = MONITOR_MGR::_GetMonitorInstance(v15, v14, 1, &v19);
          if ( MonitorInstance < 0 )
          {
            WdLogSingleEntry2(7LL, v14, (__int64)v15);
          }
          else
          {
            MonitorInstance = DXGMONITOR::_DispatchIoctrls(
                                v19,
                                LowPart,
                                Options,
                                (unsigned int *)p_Type,
                                Length,
                                p_Type,
                                &v18);
          }
          goto LABEL_14;
        }
        WdLogSingleEntry1(2LL, v13);
      }
    }
    MonitorInstance = STATUS_INVALID_PARAMETER;
LABEL_14:
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v12);
  }
LABEL_15:
  a2->IoStatus.Information = v18;
  a2->IoStatus.Status = MonitorInstance;
  IofCompleteRequest(a2, 1);
  return (unsigned int)MonitorInstance;
}
