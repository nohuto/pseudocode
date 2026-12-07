/*
 * XREFs of DpiFdoHandleDevicePower
 * Callers:
 *     DpiFdoDispatchPower
 * Callees:
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     DpiAcquirePostDisplayInfoFromBgfx
 *     DpiDxgkDdiNotifySurpriseRemoval
 *     DpiEnableD3Requests
 *     DpiFdoDetermineAffectedSession
 *     DpiFdoIsDevicePresent
 *     DpiFdoRebootForSurpriseRemoval
 *     DpiFdoSetAdapterPowerState
 *     DpiFdoStopMiracastSession
 *     DpiIsPowerRuntimeDStateTransition
 *     DpiLdaPowerDownAllAdaptersInChain
 *     DpiLdaPowerUpAdapterInChain
 *     DpiRequestIoPowerState
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 *     DxgkCompletePnPTransition
 *     DxgkReportDeviceDirectedPowerDown
 *     DxgkStartPnPTransition
 */

__int64 __fastcall DpiFdoHandleDevicePower(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  char *DeviceExtension; // rsi
  _DEVICE_OBJECT *v5; // r12
  __int64 Status; // rbp
  int LowPart; // edi
  int v8; // eax
  _IO_STACK_LOCATION *v9; // rax
  _IO_STACK_LOCATION *v10; // rax
  NTSTATUS v11; // eax
  bool v12; // r13
  POWER_STATE v13; // edi
  int v14; // eax
  bool v15; // al
  CCHAR v16; // dl
  __int64 v18; // rdi
  char v19; // r13
  __int64 v20; // rax
  int IsDevicePresent; // eax
  int v22; // ecx
  __int64 v23; // r15
  char v24; // al
  char v25; // al
  unsigned __int64 v26; // rax
  struct _PNP_TRANS_TOKEN *started; // r12
  int v28; // eax
  __int64 v29; // r8
  _DEVICE_OBJECT *v30; // rcx
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  __int64 v34; // rcx
  _IO_STACK_LOCATION *v35; // [rsp+30h] [rbp-78h]
  LARGE_INTEGER v36; // [rsp+38h] [rbp-70h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-68h] BYREF
  bool v39; // [rsp+B8h] [rbp+10h]
  unsigned __int8 v40; // [rsp+C0h] [rbp+18h] BYREF
  int v41; // [rsp+C8h] [rbp+20h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v5 = DeviceObject;
  v39 = 0;
  LODWORD(Status) = 0;
  v35 = CurrentStackLocation;
  if ( CurrentStackLocation->MinorFunction != 2 )
  {
    if ( CurrentStackLocation->MinorFunction == 3 )
    {
LABEL_17:
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v9 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v9[-1].MajorFunction = *(_OWORD *)&v9->MajorFunction;
      *(_OWORD *)&v9[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v9->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v9[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v9->Parameters.SetQuota + 6);
      v9[-1].FileObject = v9->FileObject;
      v9[-1].Control = 0;
      v10 = Irp->Tail.Overlay.CurrentStackLocation;
      v10[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiFdoPowerCompletionRoutine;
      v10[-1].Context = &Event;
      v10[-1].Control = -32;
      PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
      v11 = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v11;
      if ( v11 )
      {
        goto LABEL_108;
      }
      Status = Irp->IoStatus.Status;
      if ( (_DWORD)Status != -1073741810 )
      {
        if ( (int)Status >= 0 )
        {
LABEL_20:
          v12 = v39;
LABEL_21:
          KeEnterCriticalRegion();
          if ( DeviceExtension[484] )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL)
                                                            + 4104LL));
          }
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
          if ( (int)Status < 0 )
          {
            v15 = v39;
            if ( v39 )
            {
              DeviceExtension[496] = 0;
            }
          }
          else
          {
            if ( CurrentStackLocation->MinorFunction == 2 )
            {
              v13.SystemState = (SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
              if ( !v12 )
              {
                DeviceExtension[496] = 0;
              }
              if ( v13.SystemState < *((_DWORD *)DeviceExtension + 71) )
              {
                if ( *((_DWORD *)DeviceExtension + 126) )
                {
                  v14 = DpiLdaPowerUpAdapterInChain((__int64)v5, (__int64)Irp);
                }
                else
                {
                  v14 = DpiFdoSetAdapterPowerState(
                          v5,
                          v13,
                          (unsigned __int8)HIBYTE(LOWORD(CurrentStackLocation->Parameters.Create.SecurityContext)) >> 4,
                          HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
                          CurrentStackLocation->Parameters.Create.EaLength);
                }
                LODWORD(Status) = v14;
              }
              if ( DeviceExtension[482] )
              {
                if ( v13.SystemState == PowerSystemWorking && !*((_DWORD *)DeviceExtension + 126) )
                {
                  DpiSetDevicePowerTransitionStateAtPassiveLevel((__int64)DeviceExtension, 0, 1);
                }
                if ( v13.SystemState == PowerSystemSleeping3 && DeviceExtension[482] && DeviceExtension[4168] )
                {
                  v34 = *((_QWORD *)DeviceExtension + 489);
                  DeviceExtension[4168] = 0;
                  DxgkReportDeviceDirectedPowerDown(v34);
                }
              }
            }
            v15 = v39;
          }
          if ( CurrentStackLocation->MinorFunction == 2 )
          {
            if ( v15 )
            {
              KeClearEvent((PRKEVENT)(DeviceExtension + 1240));
              KeClearEvent((PRKEVENT)(DeviceExtension + 1264));
            }
            else
            {
              KeSetEvent((PRKEVENT)(DeviceExtension + 1264), 0, 0);
            }
          }
          if ( DeviceExtension[484] )
          {
            DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
          }
          ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
          KeLeaveCriticalRegion();
          PoStartNextPowerIrp(Irp);
          v16 = 1;
          goto LABEL_46;
        }
LABEL_108:
        WdLogSingleEntry1(2LL, Status);
        goto LABEL_20;
      }
      v18 = 0LL;
      v19 = 0;
      WdLogSingleEntry4(
        2LL,
        (__int64)DpiFdoHandleDevicePower,
        (__int64)v5,
        (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart,
        -1073741810LL);
      if ( !*((_DWORD *)DeviceExtension + 126) || DeviceExtension[508] )
      {
        v18 = (__int64)DeviceExtension;
      }
      else
      {
        v20 = *((_QWORD *)DeviceExtension + 341);
        if ( v20 )
        {
          v18 = *(_QWORD *)(v20 + 64);
        }
      }
      KeEnterCriticalRegion();
      if ( DeviceExtension[484] )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4104LL));
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
      v40 = 0;
      IsDevicePresent = DpiFdoIsDevicePresent((__int64)DeviceExtension, (char *)&v40);
      v22 = v40;
      if ( IsDevicePresent < 0 )
      {
        v22 = 0;
      }
      v41 = v22;
      v40 = v22;
      if ( !(_BYTE)v22 )
      {
        DeviceExtension[1161] = 1;
      }
      if ( *((_DWORD *)DeviceExtension + 59) == 6 )
      {
        v12 = v39;
        if ( v39 || !*((_QWORD *)DeviceExtension + 61) )
        {
          goto LABEL_95;
        }
        DpiSetDevicePowerTransitionStateAtPassiveLevel(v18, 0, 1);
      }
      else if ( v18 )
      {
        if ( !(_BYTE)v22 || (*(_BYTE *)(v18 + 3920) & 0x18) != 0 )
        {
          v23 = *((_QWORD *)DeviceExtension + 5);
          if ( *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 2 )
          {
            if ( DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
            {
              v24 = *(_BYTE *)(v18 + 3920);
              if ( (v24 & 0x10) == 0 && ((v24 & 8) == 0 || *(int *)(v18 + 3928) < 0x2000) )
              {
                WdLogSingleEntry5(
                  0LL,
                  275LL,
                  25LL,
                  2LL - (DeviceExtension[1152] != 0),
                  *((unsigned int *)DeviceExtension + 281),
                  *((unsigned int *)DeviceExtension + 282));
              }
            }
          }
          if ( (int)DpiDxgkDdiNotifySurpriseRemoval(v23, *((_QWORD *)DeviceExtension + 6), v18, 0) >= 0
            || (*(_BYTE *)(v18 + 3920) & 0x10) != 0 )
          {
            v19 = 1;
          }
          v25 = DeviceExtension[1152];
          if ( v25 || !v19 )
          {
            DpiFdoRebootForSurpriseRemoval(v5, v25 != 0 ? 1 : 3);
          }
        }
        else
        {
          v19 = 1;
        }
        v26 = DpiFdoDetermineAffectedSession(*((_QWORD *)DeviceExtension + 3));
        started = (struct _PNP_TRANS_TOKEN *)DxgkStartPnPTransition(0LL, v26);
        if ( !started )
        {
          WdLogSingleEntry1(6LL, -1073741670LL);
        }
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite((PERESOURCE)(v18 + 3808), 1u);
        if ( !v19 )
        {
          DeviceExtension[1162] = 1;
        }
        *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
        v28 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 60) = v28;
        *((_DWORD *)DeviceExtension + 59) = 6;
        ExReleaseResourceLite((PERESOURCE)(v18 + 3808));
        KeLeaveCriticalRegion();
        v12 = v39;
        if ( !v39 && *((_QWORD *)DeviceExtension + 61) )
        {
          DpiSetDevicePowerTransitionStateAtPassiveLevel(v18, 0, 1);
        }
        DpiRequestIoPowerState(*(_QWORD *)(v18 + 24), 4, v29, 0);
        DxgkCompletePnPTransition(started);
        if ( (char *)v18 != DeviceExtension )
        {
          v30 = *(_DEVICE_OBJECT **)(v18 + 152);
          *(_BYTE *)(v18 + 232) = 1;
          IoInvalidateDeviceState(v30);
          DxgCreateLiveDumpWithWdLogs2(0x193u, 2051LL, -1073741810LL, *(int *)(v18 + 236), *(int *)(v18 + 240), 0LL);
        }
        v5 = DeviceObject;
        CurrentStackLocation = v35;
      }
      else
      {
        v31 = *((_DWORD *)DeviceExtension + 60);
        v32 = *((_DWORD *)DeviceExtension + 69) & 7;
        v12 = v39;
        DeviceExtension[1162] = 1;
        *(_DWORD *)&DeviceExtension[4 * v32 + 244] = v31;
        v33 = *((_DWORD *)DeviceExtension + 59);
        ++*((_DWORD *)DeviceExtension + 69);
        *((_DWORD *)DeviceExtension + 60) = v33;
        *((_DWORD *)DeviceExtension + 59) = 6;
      }
      LOBYTE(v22) = v41;
LABEL_95:
      if ( (_DEVICE_OBJECT *)qword_1C0140740 == v5 )
      {
        if ( (_BYTE)v22 )
        {
          if ( dword_1C01407F0 == 3 && byte_1C0140810 )
          {
            DpiAcquirePostDisplayInfoFromBgfx((__int64)&xmmword_1C0140750, 1, 0);
            byte_1C0140810 = 0;
            dword_1C014083C = 1;
          }
        }
        else
        {
          qword_1C0140740 = 0LL;
        }
      }
      if ( DeviceExtension[484] )
      {
        DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
      }
      ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
      KeLeaveCriticalRegion();
      goto LABEL_21;
    }
LABEL_53:
    ++Irp->CurrentLocation;
    ++Irp->Tail.Overlay.CurrentStackLocation;
    LODWORD(Status) = PoCallDriver(*((PDEVICE_OBJECT *)DeviceExtension + 20), Irp);
    return (unsigned int)Status;
  }
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v39 = LowPart > 1;
  WdLogSingleEntry3(9LL, (__int64)DeviceExtension, LowPart, *((int *)DeviceExtension + 71));
  if ( LowPart > 1 && !DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension) )
  {
    v36.QuadPart = -300000000LL;
    DpiFdoStopMiracastSession((__int64)v5, 1, &v36, 0x83u);
  }
  KeEnterCriticalRegion();
  if ( DeviceExtension[484] )
  {
    _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 3) + 64LL) + 4104LL), 1u);
  }
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)DeviceExtension + 21), 1u);
  if ( LowPart <= *((_DWORD *)DeviceExtension + 71)
    || (*((_DWORD *)DeviceExtension + 126)
      ? (v8 = DpiLdaPowerDownAllAdaptersInChain((__int64)v5, (__int64)Irp))
      : (v8 = DpiFdoSetAdapterPowerState(
                v5,
                (POWER_STATE)LowPart,
                (unsigned __int8)HIBYTE(LOWORD(CurrentStackLocation->Parameters.Create.SecurityContext)) >> 4,
                HIWORD(CurrentStackLocation->Parameters.Read.Length) & 0xF,
                CurrentStackLocation->Parameters.Create.EaLength)),
        LODWORD(Status) = v8,
        v8 >= 0) )
  {
    if ( LowPart <= 1 )
    {
      KeSetEvent((PRKEVENT)(DeviceExtension + 1240), 0, 0);
    }
    else
    {
      DeviceExtension[496] = 1;
    }
  }
  if ( DeviceExtension[484] )
  {
    DpiEnableD3Requests(*((_QWORD *)DeviceExtension + 3));
  }
  ExReleaseResourceLite(*((PERESOURCE *)DeviceExtension + 21));
  KeLeaveCriticalRegion();
  if ( (_DWORD)Status == -1073741637 )
  {
    goto LABEL_53;
  }
  if ( (int)Status >= 0 )
  {
    goto LABEL_17;
  }
  PoStartNextPowerIrp(Irp);
  v16 = 0;
  Irp->IoStatus.Status = Status;
LABEL_46:
  IofCompleteRequest(Irp, v16);
  return (unsigned int)Status;
}
