/*
 * XREFs of ACPIDispatchIrp
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIInternalDecrementIrpReferenceCount
 *     ACPIInternalNotifyAvailableDeviceObject
 *     ACPIThermalReleaseCoolingInterfaces
 *     ACPIWakeDeferredRestoreEnables
 *     ACPIWakeEmptyRequestQueue
 *     EnableDisableRegionSpacesForDevice
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ACPIDispatchIrp(ULONG_PTR a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  KIRQL v5; // al
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int8 MajorFunction; // al
  __int64 MinorFunction; // rcx
  unsigned __int32 Status; // edi
  KPROCESSOR_MODE RequestorMode; // dl
  unsigned int LowPart; // eax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  KIRQL v17; // al
  __int64 v18; // rdi
  __int64 v19; // rdi
  unsigned int (__fastcall *v20)(ULONG_PTR, _IRP *); // rdi
  __int64 v21; // r8
  __int64 (__fastcall *v22)(ULONG_PTR, _IRP *); // rdi
  __int64 (__fastcall *v23)(ULONG_PTR, _IRP *); // r8
  unsigned int v24; // ecx
  bool v25; // zf
  unsigned int v26; // edi
  _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  memset(&Event, 0, sizeof(Event));
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v6 = *(_QWORD *)(a1 + 64);
  if ( !v6 )
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
LABEL_90:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        6u,
        0x11u,
        (LPGUID)&WPP_6f88517ea7123f8ddbeafbeda42a4256_Traceguids,
        a1,
        a2);
    }
    a2->IoStatus.Status = -1073741810;
    IofCompleteRequest(a2, 0);
    return 3221225486LL;
  }
  if ( *(_DWORD *)(v6 + 16) != 1599293264 )
  {
    KeBugCheckEx(0xA3u, 2uLL, 0x90234uLL, a1, *(_QWORD *)(a1 + 64));
  }
  if ( (*(_BYTE *)(v6 + 8) & 4) != 0 )
  {
    v7 = 0LL;
    v6 = 0LL;
  }
  else
  {
    v7 = *(_QWORD *)(v6 + 24);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  if ( !v6 )
  {
    goto LABEL_90;
  }
  MajorFunction = CurrentStackLocation->MajorFunction;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( CurrentStackLocation->MajorFunction == 15 )
  {
LABEL_7:
    v7 += 8LL;
    goto LABEL_8;
  }
  if ( MajorFunction == 27 )
  {
    if ( (_BYTE)MinorFunction )
    {
      v19 = *(_QWORD *)(v7 + 24);
      if ( (unsigned __int8)MinorFunction >= 0x1Au )
      {
        v20 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v19 + 208);
      }
      else
      {
        v20 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v19 + 8 * MinorFunction);
        switch ( (_BYTE)MinorFunction )
        {
          case 0xB:
            if ( (*(_DWORD *)(v6 + 8) & 0x200LL) == 0 )
            {
              _InterlockedOr64((volatile signed __int64 *)(v6 + 8), 0x200uLL);
            }
            break;
          case 7:
            if ( *(_DWORD *)(v6 + 368) == 2 && (*(_DWORD *)(v6 + 8) & 0x200LL) != 0 )
            {
              *(_DWORD *)(v6 + 372) = 2;
              *(_DWORD *)(v6 + 368) = 3;
              ACPIInternalNotifyAvailableDeviceObject(v6);
              if ( (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
              {
                EnableDisableRegionSpacesForDevice(v6, 1);
              }
              ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck((_QWORD *)v6);
            }
            break;
          case 2:
          case 0x17:
            if ( *(_DWORD *)(v6 + 368) == 3 )
            {
              if ( (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
              {
                EnableDisableRegionSpacesForDevice(v6, 0);
              }
              *(_DWORD *)(v6 + 372) = 3;
              *(_DWORD *)(v6 + 368) = 2;
            }
            ACPIThermalReleaseCoolingInterfaces(v6);
            _InterlockedAnd64((volatile signed __int64 *)(v6 + 8), 0xFFFFFFFFFFFFFDFFuLL);
            KeInitializeEvent(&Event, SynchronizationEvent, 0);
            *(_QWORD *)(v6 + 752) = &Event;
            ACPIWakeEmptyRequestQueue(v6);
            ACPIInternalDecrementIrpReferenceCount(v6);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) != 1 )
            {
              KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            }
            _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
            *(_QWORD *)(v6 + 752) = 0LL;
            if ( v20 )
            {
              return v20(a1, a2);
            }
            else
            {
              Status = -1073741822;
              a2->IoStatus.Status = -1073741822;
              IofCompleteRequest(a2, 0);
            }
            return Status;
        }
      }
    }
    else
    {
      v20 = *(unsigned int (__fastcall **)(ULONG_PTR, _IRP *))(v7 + 16);
    }
    if ( v20 )
    {
      Status = v20(a1, a2);
      goto LABEL_10;
    }
LABEL_53:
    Status = -1073741822;
    a2->IoStatus.Status = -1073741822;
    IofCompleteRequest(a2, 0);
LABEL_10:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) != 1 )
    {
      return Status;
    }
LABEL_52:
    KeSetEvent(*(PRKEVENT *)(v6 + 752), 0, 0);
    return Status;
  }
  if ( MajorFunction != 22 )
  {
    if ( MajorFunction )
    {
      if ( MajorFunction == 14 )
      {
        RequestorMode = a2->RequestorMode;
        if ( !RequestorMode
          || (a2->Flags & 0x400000) != 0
          || RootDeviceExtension
          && a1 == *(_QWORD *)(RootDeviceExtension + 768)
          && SeSinglePrivilegeCheck((LUID)7LL, RequestorMode) )
        {
          goto LABEL_7;
        }
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart == 3325956
          || LowPart == 3325952
          || (v15 = LowPart - 3325968, (unsigned int)v15 <= 0x38) && (v16 = 0x111110001111111LL, _bittest64(&v16, v15)) )
        {
          Status = -1073741637;
          a2->IoStatus.Status = -1073741637;
        }
        else
        {
          v17 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
          v18 = *(_QWORD *)(a1 + 64);
          if ( v18 )
          {
            if ( *(_DWORD *)(v18 + 16) != 1599293264 )
            {
              KeBugCheckEx(0xA3u, 2uLL, 0x901A5uLL, a1, *(_QWORD *)(a1 + 64));
            }
          }
          KeReleaseSpinLock(&AcpiDeviceTreeLock, v17);
          if ( *(_QWORD *)(v18 + 776) )
          {
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            Status = IofCallDriver(*(PDEVICE_OBJECT *)(v18 + 776), a2);
            goto LABEL_28;
          }
          Status = a2->IoStatus.Status;
        }
        IofCompleteRequest(a2, 0);
LABEL_28:
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 728), 0xFFFFFFFF) != 1 )
        {
          return Status;
        }
        goto LABEL_52;
      }
      if ( MajorFunction != 2 )
      {
        if ( MajorFunction == 23 )
        {
          v7 += 40LL;
        }
        else
        {
          v7 += 48LL;
        }
      }
    }
LABEL_8:
    if ( *(_QWORD *)v7 )
    {
      Status = (*(__int64 (__fastcall **)(ULONG_PTR, _IRP *))v7)(a1, a2);
      goto LABEL_10;
    }
    goto LABEL_53;
  }
  v21 = *(_QWORD *)(v7 + 32);
  if ( (unsigned __int8)MinorFunction >= 4u )
  {
    v23 = *(__int64 (__fastcall **)(ULONG_PTR, _IRP *))(v21 + 32);
  }
  else
  {
    v22 = *(__int64 (__fastcall **)(ULONG_PTR, _IRP *))(v21 + 8 * MinorFunction);
    v23 = v22;
    if ( (_BYTE)MinorFunction == 2 && !CurrentStackLocation->Parameters.Create.Options )
    {
      v24 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
      if ( *(_DWORD *)(v6 + 548) != v24 )
      {
        v25 = *(_DWORD *)(v6 + 368) == 3;
        *(_DWORD *)(v6 + 548) = v24;
        if ( v25 && (*(_DWORD *)(v6 + 668) & 0x300) != 0 )
        {
          EnableDisableRegionSpacesForDevice(v6, v24 == 1);
          v23 = v22;
        }
      }
    }
  }
  if ( CurrentStackLocation->MinorFunction == 2
    && !CurrentStackLocation->Parameters.Create.Options
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1
    && !_bittest64((const signed __int64 *)(v6 + 8), 0x33u)
    && (*(_DWORD *)(v6 + 1008) & 0x1000LL) != 0 )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 728));
    a2->IoStatus.Status = 0;
    ACPIWakeDeferredRestoreEnables(v6, v8, (__int64)a2);
    v26 = 259;
  }
  else if ( v23 )
  {
    v26 = v23(a1, a2);
  }
  else
  {
    v26 = -1073741822;
    a2->IoStatus.Status = -1073741822;
    IofCompleteRequest(a2, 0);
  }
  ACPIInternalDecrementIrpReferenceCount(v6);
  return v26;
}
