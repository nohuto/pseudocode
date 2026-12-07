/*
 * XREFs of DpiFdoHandleStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgCreateLiveDumpWithWdLogs2@@YAJK_K000UDXGK_LIVEREPORT_FLAGS@@@Z
 *     DpiCheckForOutstandingD3Requests
 *     DpiDetermineResourceListSize
 *     DpiEnableD3Requests
 *     DpiFilterOutVgaResources
 *     DpiReadPnpRegistryValue
 *     memmove
 *     WindowsQueryLicenseDWORD
 */

__int64 __fastcall DpiFdoHandleStartDevice(_DEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 DeviceExtension; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  _IRP *v4; // r13
  __int64 v5; // rcx
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rdx
  int PnpRegistryValue; // eax
  IO_STATUS_BLOCK *p_IoStatus; // r13
  int Status; // r14d
  _DWORD *p_Length; // rcx
  int v13; // eax
  char v14; // r15
  IO_STATUS_BLOCK *v15; // r15
  void *v16; // rdx
  void *v17; // rdx
  _DWORD *SecurityContext; // rdx
  UNICODE_STRING *v20; // rax
  unsigned int v21; // r12d
  PVOID Pool2; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // eax
  void *v26; // rcx
  _WORD *StartContext; // r15
  __int64 v28; // rax
  NTSTATUS v29; // eax
  PIRP v30; // rax
  PIRP v31; // rax
  ULONG_PTR v32; // [rsp+40h] [rbp-89h] BYREF
  int v33; // [rsp+48h] [rbp-81h] BYREF
  int NumberOfBytes[3]; // [rsp+4Ch] [rbp-7Dh] BYREF
  _DWORD *v35; // [rsp+58h] [rbp-71h]
  UNICODE_STRING *FileName; // [rsp+60h] [rbp-69h]
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+70h] [rbp-59h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-21h]
  int v39; // [rsp+B0h] [rbp-19h]
  __int128 v40; // [rsp+B8h] [rbp-11h]
  __int128 v41; // [rsp+C8h] [rbp-1h]
  __int64 v42; // [rsp+D8h] [rbp+Fh]
  HANDLE ThreadHandle; // [rsp+148h] [rbp+7Fh] BYREF

  DeviceExtension = (__int64)a1->DeviceExtension;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = a2;
  LOBYTE(ThreadHandle) = 0;
  v35 = 0LL;
  FileName = 0LL;
  NumberOfBytes[0] = 0;
  LODWORD(v32) = 0;
  KeEnterCriticalRegion();
  if ( *(_BYTE *)(DeviceExtension + 484) )
  {
    DpiCheckForOutstandingD3Requests(DeviceExtension);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(DeviceExtension + 168), 1u);
  v6 = WindowsQueryLicenseDWORD(v5, &v32);
  if ( v6 < 0 )
  {
    v7 = 1;
    v8 = v6;
  }
  else
  {
    v7 = v32;
    v8 = (unsigned int)v32;
  }
  WdLogSingleEntry1(4LL, v8);
  v33 = 1;
  QueryTable.QueryRoutine = 0LL;
  QueryTable.Name = L"MultiMonSupport";
  QueryTable.Flags = 288;
  QueryTable.EntryContext = &v33;
  QueryTable.DefaultType = 67108868;
  QueryTable.DefaultData = &v33;
  QueryTable.DefaultLength = 4;
  v38 = 0LL;
  v39 = 0;
  v40 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  RtlQueryRegistryValuesEx(2u, L"GraphicsDrivers", &QueryTable, 0LL, 0LL);
  if ( !v33 )
  {
    v7 = 0;
  }
  if ( !v7
    && *(_DWORD *)(DeviceExtension + 16) == 1953656900
    && *(_DWORD *)(DeviceExtension + 20) == 2
    && !*(_BYTE *)(DeviceExtension + 1152)
    && !*(_BYTE *)(DeviceExtension + 480) )
  {
    Status = -1071774664;
    v23 = *(_QWORD *)(DeviceExtension + 24);
    v24 = 3LL;
LABEL_47:
    WdLogSingleEntry1(v24, v23);
    goto LABEL_57;
  }
  *(_DWORD *)(DeviceExtension + 2688) = v7;
  if ( *(_BYTE *)(DeviceExtension + 1156) == 1 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    v32 = 0LL;
    *(_QWORD *)&NumberOfBytes[1] = 0LL;
    if ( SecurityContext )
    {
      FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
      v35 = SecurityContext;
      DpiFilterOutVgaResources(DeviceExtension, SecurityContext, &v32, 0);
      DpiFilterOutVgaResources(
        DeviceExtension,
        &CurrentStackLocation->Parameters.QueryDirectory.FileName->Length,
        &NumberOfBytes[1],
        1);
      if ( v32 )
      {
        v20 = *(UNICODE_STRING **)&NumberOfBytes[1];
        if ( *(_QWORD *)&NumberOfBytes[1] )
        {
          CurrentStackLocation->Parameters.WMI.ProviderId = v32;
          CurrentStackLocation->Parameters.QueryDirectory.FileName = v20;
          LOBYTE(ThreadHandle) = 1;
        }
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, 0LL);
    }
  }
  if ( !*(_BYTE *)(DeviceExtension + 1152)
    && *(_DWORD *)(DeviceExtension + 16) == 1953656900
    && *(_DWORD *)(DeviceExtension + 20) == 2 )
  {
    LODWORD(v32) = 0;
    PnpRegistryValue = DpiReadPnpRegistryValue((__int64)a1, L"DisableNonPOSTDevice", (char *)&v32, 4u, 2);
    if ( PnpRegistryValue >= 0 )
    {
      if ( (_DWORD)v32 )
      {
        Status = -1073741823;
        v23 = -1073741823LL;
        v24 = 2LL;
        goto LABEL_47;
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, PnpRegistryValue);
    }
  }
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(DeviceExtension + 160), v4);
  p_IoStatus = &v4->IoStatus;
  Status = p_IoStatus->Status;
  if ( p_IoStatus->Status < 0 )
  {
    WdLogSingleEntry5(
      2LL,
      *(unsigned int *)(DeviceExtension + 544),
      p_IoStatus->Status,
      *(unsigned int *)(DeviceExtension + 1124),
      *(unsigned int *)(DeviceExtension + 1128),
      *(_QWORD *)(*(_QWORD *)(DeviceExtension + 40) + 152LL));
    if ( Status == -1073741810 && *(_BYTE *)(*(_QWORD *)(DeviceExtension + 40) + 134LL) )
    {
      v4 = a2;
      if ( RtlCompareMemory((const void *)(DeviceExtension + 544), &GUID_BUS_TYPE_USB, 0x10uLL) == 16 )
      {
        v14 = 1;
LABEL_58:
        if ( *(_DWORD *)(DeviceExtension + 236) == 1 )
        {
          v25 = *(_DWORD *)(DeviceExtension + 240);
          --*(_DWORD *)(DeviceExtension + 276);
          *(_DWORD *)(DeviceExtension + 236) = v25;
          *(_DWORD *)(DeviceExtension + 240) = *(_DWORD *)(DeviceExtension
                                                         + 4LL * (*(_DWORD *)(DeviceExtension + 276) & 7)
                                                         + 244);
        }
        v26 = *(void **)(DeviceExtension + 1288);
        if ( v26 )
        {
          ExFreePoolWithTag(v26, 0);
          *(_QWORD *)(DeviceExtension + 1288) = 0LL;
        }
        if ( !v14 )
        {
          DxgCreateLiveDumpWithWdLogs2(
            0x193u,
            2050LL,
            Status,
            *(int *)(DeviceExtension + 236),
            *(int *)(DeviceExtension + 240),
            0LL);
        }
        v15 = &v4->IoStatus;
        goto LABEL_28;
      }
LABEL_57:
      v14 = 0;
      goto LABEL_58;
    }
LABEL_56:
    v4 = a2;
    goto LABEL_57;
  }
  p_Length = &CurrentStackLocation->Parameters.QueryDirectory.FileName->Length;
  if ( p_Length )
  {
    DpiDetermineResourceListSize(p_Length, NumberOfBytes);
    v21 = NumberOfBytes[0];
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes[0], 'trpD');
    *(_QWORD *)(DeviceExtension + 1288) = Pool2;
    if ( !Pool2 )
    {
LABEL_55:
      Status = -1073741801;
      WdLogSingleEntry1(6LL, -1073741801LL);
      goto LABEL_56;
    }
    memmove(Pool2, CurrentStackLocation->Parameters.QueryDirectory.FileName, v21);
    if ( (_BYTE)ThreadHandle == 1 )
    {
      ExFreePoolWithTag(CurrentStackLocation->Parameters.Create.SecurityContext, 0);
      ExFreePoolWithTag(CurrentStackLocation->Parameters.QueryDirectory.FileName, 0);
      CurrentStackLocation->Parameters.WMI.ProviderId = (ULONG_PTR)v35;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = FileName;
    }
  }
  *(_DWORD *)(DeviceExtension + 4LL * (*(_DWORD *)(DeviceExtension + 276) & 7) + 244) = *(_DWORD *)(DeviceExtension + 240);
  v13 = *(_DWORD *)(DeviceExtension + 236);
  ++*(_DWORD *)(DeviceExtension + 276);
  *(_DWORD *)(DeviceExtension + 240) = v13;
  *(_DWORD *)(DeviceExtension + 236) = 1;
  if ( *(_DWORD *)(DeviceExtension + 16) != 1953656900 || *(_DWORD *)(DeviceExtension + 20) != 2 )
  {
LABEL_20:
    if ( !(_BYTE)word_1C01404E0 )
    {
      goto LABEL_21;
    }
    goto LABEL_39;
  }
  if ( !*(_BYTE *)(DeviceExtension + 2693) )
  {
    HIBYTE(word_1C01404E0) = 1;
    goto LABEL_20;
  }
  LOBYTE(word_1C01404E0) = 1;
LABEL_39:
  if ( HIBYTE(word_1C01404E0) )
  {
    KeSetEvent(&stru_1C01404E8, 0, 0);
  }
LABEL_21:
  if ( !byte_1C01404E2 || *(_BYTE *)(DeviceExtension + 1159) )
  {
    goto LABEL_22;
  }
  ThreadHandle = 0LL;
  StartContext = ExAllocatePool2(POOL_FLAG_PAGED, 0x610uLL, 'trpD');
  if ( !StartContext )
  {
    goto LABEL_55;
  }
  v28 = *(_QWORD *)(DeviceExtension + 168);
  StartContext[2] = 0;
  *((_DWORD *)StartContext + 131) = 0;
  *(_DWORD *)StartContext = *(_BYTE *)(v28 + 108) != 0 ? 2 : 0;
  v29 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          0LL,
          0LL,
          0LL,
          (PKSTART_ROUTINE)DpiFdoStartAdapterThread,
          StartContext);
  Status = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry1(2LL, v29);
    ExFreePoolWithTag(StartContext, 'trpD');
    goto LABEL_56;
  }
  ZwClose(ThreadHandle);
LABEL_22:
  *(_DWORD *)(DeviceExtension + 284) = 1;
  *(_DWORD *)(DeviceExtension + 280) = 1;
  PoSetPowerState(a1, DevicePowerState, (POWER_STATE)1);
  v14 = 0;
  if ( Status < 0 )
  {
    v4 = a2;
    goto LABEL_58;
  }
  v15 = p_IoStatus;
  if ( *(_DWORD *)(DeviceExtension + 16) == 1953656900 && *(_DWORD *)(DeviceExtension + 20) == 2 )
  {
    v16 = *(void **)(DeviceExtension + 5360);
    if ( v16 )
    {
      v30 = IoCsqRemoveNextIrp((PIO_CSQ)(DeviceExtension + 5272), v16);
      *(_QWORD *)(DeviceExtension + 5360) = 0LL;
      if ( v30 )
      {
        *(_BYTE *)(DeviceExtension + 5388) = 1;
        v30->IoStatus.Status = 0;
        v30->IoStatus.Information = 0LL;
        IofCompleteRequest(v30, 0);
        IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(DeviceExtension + 152));
      }
    }
    v17 = *(void **)(DeviceExtension + 5392);
    if ( v17 )
    {
      v31 = IoCsqRemoveNextIrp((PIO_CSQ)(DeviceExtension + 5272), v17);
      *(_QWORD *)(DeviceExtension + 5392) = 0LL;
      if ( v31 )
      {
        *(_BYTE *)(DeviceExtension + 5420) = 1;
        v31->IoStatus.Status = 0;
        v31->IoStatus.Information = 0LL;
        IofCompleteRequest(v31, 0);
      }
    }
  }
  v4 = a2;
LABEL_28:
  if ( *(_BYTE *)(DeviceExtension + 484) )
  {
    DpiEnableD3Requests(*(_QWORD *)(DeviceExtension + 24));
  }
  ExReleaseResourceLite(*(PERESOURCE *)(DeviceExtension + 168));
  KeLeaveCriticalRegion();
  v15->Status = Status;
  IofCompleteRequest(v4, 1);
  return (unsigned int)Status;
}
