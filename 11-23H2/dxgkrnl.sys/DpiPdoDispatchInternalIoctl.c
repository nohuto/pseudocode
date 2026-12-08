/*
 * XREFs of DpiPdoDispatchInternalIoctl
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$RESOURCE_LOCK@VDXGMONITOR@@@@QEAA@PEAVDXGMONITOR@@_N@Z
 *     ?_DispatchInternalIOCtrl@DXGMONITOR@@QEAAJKKPEAXK0PEA_K@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEPEAPEAVDXGMONITOR@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DpiBrightnessSetUncalibratedBrightness3Fallback@@YAJPEAU_DEVICE_OBJECT@@K@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     _guard_dispatch_icall_nop
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiPdoHandleOpmIoctls
 *     DpiPdoSetDevicePower
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 */

__int64 __fastcall DpiPdoDispatchInternalIoctl(__int64 a1, _IRP *a2)
{
  __int64 v4; // rdi
  __int64 VideoOutputTechnology; // rbx
  _QWORD *UserBuffer; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _DEVICE_OBJECT *v8; // r8
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY Length; // ecx
  unsigned int Options; // edx
  __int64 LowPart; // rbp
  unsigned int *p_NamedPipeType; // r15
  __int64 v13; // rax
  _QWORD *DeviceExtension; // r13
  DXGADAPTER *v15; // rbx
  int v16; // eax
  MONITOR_MGR *v17; // rdi
  __int64 v18; // r13
  __int64 v19; // r8
  unsigned __int64 Information; // rdi
  __int64 v21; // rdx
  __int64 v23; // r8
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v24; // r14d
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // eax
  void *v30; // [rsp+28h] [rbp-70h]
  struct DXGMONITOR *v31; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v32[10]; // [rsp+48h] [rbp-50h] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v33; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+10h] BYREF
  unsigned int v35; // [rsp+B0h] [rbp+18h]
  unsigned __int64 v36; // [rsp+B8h] [rbp+20h]

  v36 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  LODWORD(VideoOutputTechnology) = -1073741637;
  UserBuffer = a2->UserBuffer;
  v32[0] = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = *(struct _DEVICE_OBJECT **)(v4 + 32);
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  p_NamedPipeType = &CurrentStackLocation->Parameters.CreatePipe.Parameters->NamedPipeType;
  v13 = *(int *)(v4 + 496);
  DeviceExtension = v8->DeviceExtension;
  v33 = Length;
  v35 = Options;
  if ( (_DWORD)v13 != 1 )
  {
    WdLogSingleEntry3(2LL, -1073741637LL, v13, LowPart);
    goto LABEL_38;
  }
  if ( (unsigned int)LowPart <= 0x23248B )
  {
    switch ( (_DWORD)LowPart )
    {
      case 0x23248B:
        goto LABEL_78;
      case 0x232407:
        v33 = D3DKMDT_VOT_HD15;
        if ( UserBuffer )
        {
          if ( (unsigned int)Length >= 0x28 )
          {
            LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
            if ( (int)VideoOutputTechnology < 0 )
            {
              goto LABEL_38;
            }
            *UserBuffer = DeviceExtension[489];
            UserBuffer[1] = DeviceExtension[334];
            *((_DWORD *)UserBuffer + 4) = *(_DWORD *)(v4 + 504);
            *((_DWORD *)UserBuffer + 6) = *(_DWORD *)(*(_QWORD *)(v4 + 936) + 68LL);
            *((_BYTE *)UserBuffer + 28) = *(_BYTE *)(*(_QWORD *)(v4 + 936) + 66LL);
            *((_DWORD *)UserBuffer + 8) = UserBuffer[4] & 0xFFFFFFFE | (*(_DWORD *)(DeviceExtension[5] + 28LL) >= 0x7006u);
            VideoOutputTechnology = (int)DmmGetVideoOutputTechnology(
                                           (_QWORD *)DeviceExtension[489],
                                           *(_DWORD *)(v4 + 504),
                                           &v33,
                                           0LL);
            DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v23);
            if ( (int)VideoOutputTechnology >= 0 )
            {
              Information = 40LL;
              *((_DWORD *)UserBuffer + 5) = v33;
              LODWORD(VideoOutputTechnology) = 0;
              goto LABEL_27;
            }
            v26 = VideoOutputTechnology;
            goto LABEL_49;
          }
          goto LABEL_52;
        }
        break;
      case 0x23242F:
        if ( p_NamedPipeType )
        {
          if ( Options >= 4 )
          {
            KeEnterCriticalRegion();
            if ( *(_BYTE *)(v4 + 484) )
            {
              DpiCheckForOutstandingD3Requests(v4);
            }
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 168), 1u);
            LODWORD(VideoOutputTechnology) = DpiPdoSetDevicePower((PDEVICE_OBJECT)a1, *p_NamedPipeType, 0);
            if ( *(_BYTE *)(v4 + 484) )
            {
              DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
            KeLeaveCriticalRegion();
            goto LABEL_38;
          }
          goto LABEL_52;
        }
        break;
      case 0x232437:
LABEL_38:
        Information = v36;
        goto LABEL_27;
      case 0x232443:
        if ( !DeviceExtension[377] )
        {
          goto LABEL_38;
        }
        if ( p_NamedPipeType )
        {
          if ( Options >= 0x10 )
          {
            if ( p_NamedPipeType[1] - 1 <= 0x3F )
            {
              LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
              if ( (int)VideoOutputTechnology < 0 )
              {
                goto LABEL_38;
              }
              DxgkAcquireAdapterOpmI2CSync(DeviceExtension[489]);
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 936) + 72LL), Executive, 0, 0, 0LL);
              DxgkAcquireAdapterDdiSync(DeviceExtension[489], 1);
              VideoOutputTechnology = ((int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))DeviceExtension[377])(
                                        *(_QWORD *)(v4 + 48),
                                        *(unsigned int *)(v4 + 504),
                                        *p_NamedPipeType,
                                        p_NamedPipeType[1],
                                        *((_QWORD *)p_NamedPipeType + 1));
              DxgkReleaseAdapterDdiSync((DXGADAPTER *)DeviceExtension[489]);
              KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 936) + 72LL), 0);
              DxgkReleaseAdapterOpmI2CSync(DeviceExtension[489]);
              DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v28);
              if ( (int)VideoOutputTechnology >= 0 )
              {
                goto LABEL_38;
              }
LABEL_50:
              v26 = VideoOutputTechnology;
              v27 = 3LL;
              goto LABEL_51;
            }
            break;
          }
          goto LABEL_52;
        }
        break;
      case 0x232447:
        if ( !DeviceExtension[378] )
        {
          goto LABEL_38;
        }
        if ( p_NamedPipeType )
        {
          if ( Options >= 8 )
          {
            if ( UserBuffer && (unsigned int)(Length - 1) <= 0x3F )
            {
              LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
              if ( (int)VideoOutputTechnology < 0 )
              {
                goto LABEL_38;
              }
              DxgkAcquireAdapterOpmI2CSync(DeviceExtension[489]);
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v4 + 936) + 72LL), Executive, 0, 0, 0LL);
              DxgkAcquireAdapterDdiSync(DeviceExtension[489], 1);
              v30 = UserBuffer;
              v24 = v33;
              VideoOutputTechnology = ((int (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY, void *))DeviceExtension[378])(
                                        *(_QWORD *)(v4 + 48),
                                        *(unsigned int *)(v4 + 504),
                                        *p_NamedPipeType,
                                        p_NamedPipeType[1],
                                        v33,
                                        v30);
              DxgkReleaseAdapterDdiSync((DXGADAPTER *)DeviceExtension[489]);
              KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v4 + 936) + 72LL), 0);
              DxgkReleaseAdapterOpmI2CSync(DeviceExtension[489]);
              DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v25);
              if ( (int)VideoOutputTechnology >= 0 )
              {
                Information = (unsigned int)v24;
                goto LABEL_27;
              }
              goto LABEL_50;
            }
            break;
          }
LABEL_52:
          LODWORD(VideoOutputTechnology) = -1073741789;
          v26 = -1073741789LL;
          goto LABEL_49;
        }
        break;
      case 0x232483:
      case 0x232487:
LABEL_78:
        v29 = DpiPdoHandleOpmIoctls(a1, a2);
        Information = a2->IoStatus.Information;
        LODWORD(VideoOutputTechnology) = v29;
        goto LABEL_27;
      default:
        goto LABEL_11;
    }
    LODWORD(VideoOutputTechnology) = -1073741811;
    v26 = -1073741811LL;
LABEL_49:
    v27 = 2LL;
LABEL_51:
    WdLogSingleEntry1(v27, v26);
    goto LABEL_38;
  }
  if ( (_DWORD)LowPart == 2303119
    || (_DWORD)LowPart == 2303123
    || (_DWORD)LowPart == 2303127
    || (_DWORD)LowPart == 2303131
    || (_DWORD)LowPart == 2303135
    || (_DWORD)LowPart == 2303139 )
  {
    goto LABEL_78;
  }
  if ( (_DWORD)LowPart == 2303195 )
  {
    LODWORD(VideoOutputTechnology) = DpiBrightnessSetUncalibratedBrightness3Fallback(v8, *(unsigned int *)(v4 + 504));
    goto LABEL_38;
  }
LABEL_11:
  LODWORD(VideoOutputTechnology) = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
  if ( (int)VideoOutputTechnology < 0 )
  {
    goto LABEL_38;
  }
  v15 = (DXGADAPTER *)DeviceExtension[489];
  v16 = *(_DWORD *)(v4 + 504);
  LODWORD(v34) = v16;
  if ( !v15 || v16 == -1 )
  {
    goto LABEL_76;
  }
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(v15) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*((_QWORD *)v15 + 365) )
  {
    WdLogSingleEntry0(1LL);
  }
  v17 = *(MONITOR_MGR **)(*((_QWORD *)v15 + 365) + 112LL);
  if ( !v17 )
  {
    WdLogSingleEntry1(2LL, (__int64)v15);
LABEL_76:
    Information = v36;
    LODWORD(VideoOutputTechnology) = -1073741811;
    goto LABEL_28;
  }
  v18 = (unsigned int)v34;
  v31 = 0LL;
  LODWORD(VideoOutputTechnology) = MONITOR_MGR::_GetMonitorInstance(v17, v34, 1, &v31);
  if ( (int)VideoOutputTechnology < 0 )
  {
    WdLogSingleEntry2(7LL, v18, (__int64)v17);
    Information = v36;
  }
  else
  {
    RESOURCE_LOCK<DXGMONITOR>::RESOURCE_LOCK<DXGMONITOR>(&v34, (__int64)v31, 1);
    LODWORD(VideoOutputTechnology) = DXGMONITOR::_DispatchInternalIOCtrl(
                                       (DxgMonitor::MonitorDescriptorState **)v31,
                                       LowPart,
                                       v35,
                                       p_NamedPipeType,
                                       v33,
                                       (char *)UserBuffer,
                                       v32);
    if ( v34 )
    {
      ExReleaseResourceLite((PERESOURCE)(v34 + 24));
      KeLeaveCriticalRegion();
    }
    Information = v32[0];
  }
  v21 = -1073741637LL;
  if ( (_DWORD)VideoOutputTechnology == -1073741637 )
  {
    goto LABEL_29;
  }
  if ( (int)VideoOutputTechnology >= 0
    || (_DWORD)VideoOutputTechnology == -2147483643
    || (_DWORD)VideoOutputTechnology == -1073741789 )
  {
    goto LABEL_26;
  }
LABEL_28:
  v21 = (int)VideoOutputTechnology;
LABEL_29:
  WdLogSingleEntry1(3LL, v21);
LABEL_26:
  DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v19);
LABEL_27:
  a2->IoStatus.Status = VideoOutputTechnology;
  a2->IoStatus.Information = Information;
  IofCompleteRequest(a2, 1);
  return (unsigned int)VideoOutputTechnology;
}
