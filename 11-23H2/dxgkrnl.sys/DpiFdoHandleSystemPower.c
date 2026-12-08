/*
 * XREFs of DpiFdoHandleSystemPower
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     __security_check_cookie
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiSetPowerState
 *     DpiEnableD3Requests
 *     DpiFdoInvalidateChildRelations
 *     DpiFdoStopMiracastSession
 *     DpiKsrSetBootGraphicsInformation
 *     DpiKsrStopAdapter
 *     Feature_KsrDisplay__private_ReportDeviceUsage
 *     memset
 */

NTSTATUS __fastcall DpiFdoHandleSystemPower(PDEVICE_OBJECT DeviceObject, _IRP *Context)
{
  char *DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r12
  bool v4; // al
  int v7; // ebx
  NTSTATUS v9; // ebx
  _IO_STACK_LOCATION *v10; // rax
  _IO_STACK_LOCATION *v11; // rax
  NTSTATUS v12; // eax
  int Status; // r15d
  IO_STATUS_BLOCK *p_IoStatus; // rbx
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  unsigned int LowPart; // eax
  __int64 v18; // rcx
  int v19; // ebx
  unsigned int EaLength; // edi
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  __int64 v24; // rcx
  NTSTATUS v25; // eax
  char v26; // [rsp+30h] [rbp-79h]
  char v27; // [rsp+31h] [rbp-78h]
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-69h] BYREF
  PIO_REMOVE_LOCK RemoveLock; // [rsp+48h] [rbp-61h]
  _KEVENT Event; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v32[10]; // [rsp+70h] [rbp-39h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  CurrentStackLocation = Context->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  memset(&Event, 0, sizeof(Event));
  v27 = 0;
  v7 = 0;
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction == 3 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
      {
        Timeout.QuadPart = -300000000LL;
        DpiFdoStopMiracastSession(DeviceObject, 1, &Timeout, 0x83u);
      }
    }
    else
    {
      v7 = -1073741637;
    }
    goto LABEL_4;
  }
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
  {
    v4 = DeviceExtension[5016] != 0;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 6 || v4 || !HIBYTE(word_1C0140998) )
  {
LABEL_4:
    if ( v7 == -1073741637 )
    {
      ++Context->CurrentLocation;
      ++Context->Tail.Overlay.CurrentStackLocation;
      return PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Context);
    }
    RemoveLock = (PIO_REMOVE_LOCK)(DeviceExtension + 64);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 2, Context, File, 1u, 0x20u);
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v10 = Context->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v10[-1].MajorFunction = *(_OWORD *)&v10->MajorFunction;
    *(_OWORD *)&v10[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v10->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v10[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v10->Parameters.SetQuota + 6);
    v10[-1].FileObject = v10->FileObject;
    v10[-1].Control = 0;
    v11 = Context->Tail.Overlay.CurrentStackLocation;
    v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoPowerCompletionRoutine;
    v11[-1].Context = &Event;
    v11[-1].Control = -32;
    PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Context);
    v12 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    Status = v12;
    if ( v12 )
    {
      WdLogSingleEntry1(2LL, v12);
      goto LABEL_71;
    }
    p_IoStatus = &Context->IoStatus;
    Status = Context->IoStatus.Status;
    if ( Status < 0 )
    {
      WdLogSingleEntry1(3LL, CurrentStackLocation->MinorFunction);
      goto LABEL_72;
    }
    if ( CurrentStackLocation->MinorFunction == 2
      && DeviceExtension[1159]
      && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
      && *((_DWORD *)DeviceExtension + 71) != 1 )
    {
      Timeout.QuadPart = -150000000LL;
      v15 = KeWaitForSingleObject(DeviceExtension + 1240, Executive, 0, 0, &Timeout);
      v16 = 258LL;
      if ( v15 != STATUS_TIMEOUT )
      {
        if ( v15 >= 0 )
        {
          v15 = KeWaitForSingleObject(DeviceExtension + 1264, Executive, 0, 0, 0LL);
          if ( v15 >= 0 )
          {
            goto LABEL_33;
          }
        }
        v16 = v15;
      }
      WdLogSingleEntry1(2LL, v16);
    }
LABEL_33:
    KeEnterCriticalRegion();
    if ( DeviceExtension[484] )
    {
      DpiCheckForOutstandingD3Requests((__int64)DeviceExtension);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
    if ( CurrentStackLocation->MinorFunction == 2 )
    {
      LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( LowPart > 1 )
      {
        *((_DWORD *)DeviceExtension + 70) = LowPart;
      }
    }
    v18 = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    v19 = *(_DWORD *)&DeviceExtension[4 * v18 + 1312];
    if ( !DeviceExtension[1159] )
    {
      if ( DeviceExtension[480] )
      {
        Status = 0;
        if ( *((_DWORD *)DeviceExtension + 4) == 1953656900
          && *((_DWORD *)DeviceExtension + 5) == 2
          && *((_DWORD *)DeviceExtension + 59) == 2
          && CurrentStackLocation->MinorFunction == 2 )
        {
          EaLength = CurrentStackLocation->Parameters.Create.EaLength;
          if ( !DeviceExtension[1154] || (v26 = 1, (unsigned int)(dword_1C01407F0 - 4) > 1) )
          {
            v26 = 0;
          }
          if ( v19 == 1 && EaLength == 3 )
          {
            v21 = v18 - 2;
            if ( v21 && (v22 = v21 - 1) != 0 && (v23 = v22 - 1) != 0 )
            {
              if ( v23 == 1 )
              {
                WdLogSingleEntry1(4LL, (__int64)DeviceObject);
              }
              else
              {
                WdLogSingleEntry1(2LL, (__int64)DeviceObject);
              }
            }
            else
            {
              EaLength = 2;
              WdLogSingleEntry1(4LL, (__int64)DeviceObject);
            }
          }
          if ( v26 && v19 < *((_DWORD *)DeviceExtension + 71) && byte_1C0140810 )
          {
            DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_1C0140750, 1, 0);
            byte_1C0140810 = 0;
            dword_1C014083C = 1;
            qword_1C01407F8 = (__int64)KeGetCurrentThread();
            qword_1C0140800 = (__int64)DeviceObject;
          }
          DpiDxgkDdiSetPowerState(
            *((_QWORD *)DeviceExtension + 5),
            *((_QWORD *)DeviceExtension + 6),
            0xFFFFFFFFLL,
            v19,
            EaLength);
          if ( v26 )
          {
            if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 5 )
            {
              byte_1C0140810 = 1;
              LOBYTE(v24) = 1;
              InbvNotifyDisplayOwnershipChange(v24, (__int64)DpiEnterSystemDisplay);
            }
            else if ( v19 < *((_DWORD *)DeviceExtension + 71) )
            {
              xmmword_1C0140760 = 0LL;
              DWORD2(xmmword_1C0140760) = -1;
              xmmword_1C0140750 = 0LL;
              memset(&xmmword_1C0140770, 0, 0x80uLL);
              qword_1C0140800 = 0LL;
              qword_1C01407F8 = (__int64)KeGetCurrentThread();
            }
          }
          KeEnterCriticalRegion();
          ExAcquireResourceExclusiveLite((PERESOURCE)(DeviceExtension + 3808), 1u);
          *((_DWORD *)DeviceExtension + 71) = v19;
          ExReleaseResourceLite((PERESOURCE)(DeviceExtension + 3808));
          KeLeaveCriticalRegion();
          if ( v19 == 1 )
          {
            memset(v32, 0, 0x48uLL);
            EtwActivityIdControl(3u, (LPGUID)&v32[1]);
            v32[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            LODWORD(v32[3]) = 11;
            LOBYTE(v32[6]) = -1;
            DpiFdoInvalidateChildRelations(DeviceObject, 6u, (__int64)v32);
          }
        }
        *((_DWORD *)DeviceExtension + 70) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      }
      else
      {
        v27 = 1;
        Context->Tail.Overlay.CurrentStackLocation->Control |= 1u;
        v25 = PoRequestPowerIrp(
                DeviceObject,
                CurrentStackLocation->MinorFunction,
                (POWER_STATE)v19,
                (PREQUEST_POWER_COMPLETE)DpiFdoDevicePowerCompletionCallback,
                Context,
                0LL);
        Status = v25;
        if ( v25 != STATUS_PENDING )
        {
          WdLogSingleEntry1(2LL, v25);
        }
      }
    }
    if ( DeviceExtension[484] )
    {
      DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
    KeLeaveCriticalRegion();
LABEL_71:
    p_IoStatus = &Context->IoStatus;
    if ( Status == 259 )
    {
      return Status;
    }
LABEL_72:
    PoStartNextPowerIrp(Context);
    p_IoStatus->Status = Status;
    IofCompleteRequest(Context, 0);
    IoReleaseRemoveLockEx(RemoveLock, Context, 0x20u);
    if ( v27 )
    {
      return STATUS_PENDING;
    }
    return Status;
  }
  Feature_KsrDisplay__private_ReportDeviceUsage();
  v9 = DpiKsrStopAdapter(DeviceObject, Context);
  if ( v9 == STATUS_NOT_SUPPORTED )
  {
    v7 = 0;
    goto LABEL_4;
  }
  if ( (unsigned int)(dword_1C01407F0 - 1) <= 1 )
  {
    DpiKsrSetBootGraphicsInformation();
  }
  return v9;
}
