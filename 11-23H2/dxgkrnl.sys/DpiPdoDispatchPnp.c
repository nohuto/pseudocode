/*
 * XREFs of DpiPdoDispatchPnp
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     _guard_dispatch_icall_nop
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiQueryInterface
 *     DpiEnableD3Requests
 *     DpiPdoHandleStopDevice
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterDdiSync
 *     MonitorNotifyDeviceNodeReady
 */

__int64 __fastcall DpiPdoDispatchPnp(PDEVICE_OBJECT Pdo, _IRP *Tag)
{
  char *DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 MinorFunction; // rcx
  __int64 v7; // r13
  __int64 (__fastcall *v8)(PDEVICE_OBJECT); // rax
  NTSTATUS Status; // edi
  __int64 v11; // rdi
  __int64 v12; // r8
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  struct _LUID *v17; // rdx
  DXGADAPTER *v18; // rcx
  ULONG v19; // r9d
  __int64 v20; // r8
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  bool v25; // zf
  int v26; // eax
  int v27; // eax
  int v28; // eax
  _IO_REMOVE_LOCK *v29; // rcx
  int v30; // eax
  __int128 *SecurityContext; // [rsp+40h] [rbp-30h] BYREF
  USHORT Size; // [rsp+48h] [rbp-28h]
  USHORT Version; // [rsp+4Ah] [rbp-26h]
  int v34; // [rsp+4Ch] [rbp-24h]
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-20h]
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // [rsp+58h] [rbp-18h]
  int v37; // [rsp+60h] [rbp-10h]
  int v38; // [rsp+64h] [rbp-Ch]
  unsigned int Data; // [rsp+A0h] [rbp+30h] BYREF

  DeviceExtension = (char *)Pdo->DeviceExtension;
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  v7 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 4) + 64LL);
  if ( (unsigned __int8)MinorFunction < 0x18u )
  {
    v8 = *(__int64 (__fastcall **)(PDEVICE_OBJECT))&DeviceExtension[8 * MinorFunction + 288];
    if ( v8 )
    {
      Status = v8(Pdo);
      goto LABEL_4;
    }
  }
  if ( (unsigned int)MinorFunction <= 8 )
  {
    if ( (_DWORD)MinorFunction == 8 )
    {
      v11 = *((_QWORD *)DeviceExtension + 5);
      if ( Tag->IoStatus.Status != STATUS_NOT_SUPPORTED )
      {
        goto LABEL_13;
      }
      SecurityContext = (__int128 *)CurrentStackLocation->Parameters.Create.SecurityContext;
      Size = CurrentStackLocation->Parameters.QueryInterface.Size;
      Version = CurrentStackLocation->Parameters.QueryInterface.Version;
      ByteOffset = CurrentStackLocation->Parameters.Read.ByteOffset;
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      v37 = *((_DWORD *)DeviceExtension + 126);
      v34 = 0;
      v38 = 0;
      if ( !*(_QWORD *)(v11 + 256) || (int)DpiAcquireCoreSyncAccessSafe(Pdo, 1) < 0 )
      {
        goto LABEL_13;
      }
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v7 + 3912), 1);
      Status = DpiDxgkDdiQueryInterface(v11, *((_QWORD *)DeviceExtension + 6), &SecurityContext);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v7 + 3912));
      DpiReleaseCoreSyncAccessSafe(Pdo, 1, v12);
      if ( Status >= 0 )
      {
        CurrentStackLocation->Parameters.WMI.ProviderId = (ULONG_PTR)SecurityContext;
        CurrentStackLocation->Parameters.QueryInterface.Size = Size;
        CurrentStackLocation->Parameters.QueryInterface.Version = Version;
        CurrentStackLocation->Parameters.Read.ByteOffset = ByteOffset;
        CurrentStackLocation->Parameters.CreatePipe.Parameters = Parameters;
        goto LABEL_5;
      }
LABEL_4:
      if ( Status != STATUS_NOT_SUPPORTED )
      {
        goto LABEL_5;
      }
LABEL_13:
      Status = Tag->IoStatus.Status;
      goto LABEL_5;
    }
    v21 = MinorFunction - 1;
    if ( !v21 )
    {
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
      v27 = *((_DWORD *)DeviceExtension + 59);
      ++*((_DWORD *)DeviceExtension + 69);
      *((_DWORD *)DeviceExtension + 59) = 5;
      goto LABEL_42;
    }
    v22 = v21 - 1;
    if ( v22 )
    {
      v23 = v22 - 1;
      if ( !v23 )
      {
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        v25 = *((_DWORD *)DeviceExtension + 59) == 5;
        goto LABEL_39;
      }
      v24 = v23 - 2;
      if ( !v24 )
      {
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
        v27 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 59) = 3;
        goto LABEL_42;
      }
      if ( v24 == 1 )
      {
        KeEnterCriticalRegion();
        if ( DeviceExtension[484] )
        {
          DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
        }
        ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
        v25 = *((_DWORD *)DeviceExtension + 59) == 3;
LABEL_39:
        if ( !v25 )
        {
LABEL_43:
          Status = 0;
LABEL_45:
          if ( DeviceExtension[484] )
          {
            DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
          }
          ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
          KeLeaveCriticalRegion();
          goto LABEL_5;
        }
        v26 = *((_DWORD *)DeviceExtension + 60);
        --*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 59) = v26;
        v27 = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
LABEL_42:
        *((_DWORD *)DeviceExtension + 60) = v27;
        goto LABEL_43;
      }
LABEL_19:
      Status = Tag->IoStatus.Status;
      goto LABEL_4;
    }
    if ( *((_DWORD *)DeviceExtension + 60) == 2 )
    {
      DpiPdoHandleStopDevice(Pdo);
    }
    v29 = (_IO_REMOVE_LOCK *)(DeviceExtension + 64);
    if ( DeviceExtension[509] )
    {
      IoReleaseRemoveLockEx(v29, Tag, 0x20u);
    }
    else
    {
      IoReleaseRemoveLockAndWaitEx(v29, Tag, 0x20u);
      IoQueueWorkItem(
        *((PIO_WORKITEM *)DeviceExtension + 119),
        (PIO_WORKITEM_ROUTINE)DpiPdoDestroyPdo,
        DelayedWorkQueue,
        0LL);
    }
    *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
    v30 = *((_DWORD *)DeviceExtension + 59);
    ++*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 60) = v30;
    *((_DWORD *)DeviceExtension + 59) = 7;
    WdLogSingleEntry1(4LL, (__int64)Pdo);
LABEL_20:
    Status = 0;
    goto LABEL_5;
  }
  v13 = MinorFunction - 10;
  if ( !v13 )
  {
    goto LABEL_19;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    goto LABEL_20;
  }
  v15 = v14 - 11;
  if ( !v15 )
  {
    Status = STATUS_UNSUCCESSFUL;
    goto LABEL_5;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    Status = 0;
    *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
    v28 = *((_DWORD *)DeviceExtension + 59);
    ++*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 60) = v28;
    *((_DWORD *)DeviceExtension + 59) = 6;
    WdLogSingleEntry1(4LL, (__int64)Pdo);
    goto LABEL_45;
  }
  if ( v16 != 2 )
  {
    goto LABEL_19;
  }
  if ( !DeviceExtension[510] && *(_DWORD *)(v7 + 2736) >= 2u )
  {
    IoInvalidateDeviceRelations(Pdo, PowerRelations);
  }
  v25 = *((_DWORD *)DeviceExtension + 124) == 1;
  DeviceExtension[510] = 1;
  if ( !v25 || DeviceExtension[944] )
  {
    goto LABEL_13;
  }
  Status = DpiAcquireCoreSyncAccessSafe(Pdo, 1);
  if ( Status < 0 )
  {
    goto LABEL_4;
  }
  v18 = *(DXGADAPTER **)(v7 + 3912);
  Data = 0;
  if ( DXGADAPTER::IsAdapterSessionized(v18, v17, &Data, 0LL) )
  {
    IoSetDevicePropertyData(Pdo, &DEVPKEY_Device_SessionId, 0, v19, 7u, 4u, &Data);
  }
  MonitorNotifyDeviceNodeReady(*(PERESOURCE **)(v7 + 3912), *((_DWORD *)DeviceExtension + 126), (__int64)Pdo);
  DeviceExtension[944] = 1;
  DpiReleaseCoreSyncAccessSafe(Pdo, 1, v20);
LABEL_5:
  Tag->IoStatus.Status = Status;
  IofCompleteRequest(Tag, 0);
  return (unsigned int)Status;
}
