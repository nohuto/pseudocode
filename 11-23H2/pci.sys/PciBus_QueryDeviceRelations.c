/*
 * XREFs of PciBus_QueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     PciBeginStateTransition
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciBus_WaitTimeForBusSettle
 *     PciCallDownIrpStack
 *     PciCancelStateTransition
 *     PciPassIrp
 *     PciScanBus
 *     PciScanBusCompletion
 *     PciTearDownHotPlugSlotForMissingDevicesAfterBusScans
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDqq
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  unsigned int *Information; // rbp
  int v8; // esi
  int v9; // eax
  _DWORD *Pool2; // r12
  _QWORD *v11; // r13
  __int64 v12; // r8
  __int64 i; // rsi
  USHORT v14; // r9
  int Timeout; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v17 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    return PciPassIrp(a3, Irp);
  }
  PciBus_PowerReference(a3, 4);
  v5 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v5;
  if ( v5 )
  {
    Interval.QuadPart = -(__int64)v5;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a3 + 864),
        2u,
        2u,
        0xBu,
        (LPGUID)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
        *(_DWORD *)(a3 + 4));
    }
    goto LABEL_43;
  }
  v6 = *(_QWORD *)(a3 + 728);
  if ( (v6 & 0x4000000000LL) != 0 )
  {
    if ( (v6 & 0x8000000000LL) == 0 )
    {
      *(_QWORD *)(a3 + 728) = v6 | 0x8000000000LL;
      goto LABEL_6;
    }
LABEL_43:
    v8 = -1073741808;
    goto LABEL_38;
  }
LABEL_6:
  Information = (unsigned int *)Irp->IoStatus.Information;
  v8 = PciBeginStateTransition(a3, 5LL);
  if ( v8 < 0 )
  {
    goto LABEL_38;
  }
  KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
  v8 = PciScanBus(a3, &v17);
  KeSetEvent((PRKEVENT)(a3 + 192), 0, 0);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(a3 + 864),
        2u,
        2u,
        0xCu,
        (LPGUID)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
        v8);
    }
    goto LABEL_37;
  }
  PciTearDownHotPlugSlotForMissingDevicesAfterBusScans(a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a3 + 864), 5u, 2u, 0xDu, (LPGUID)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids);
  }
  v9 = v17;
  if ( Information )
  {
    v9 = *Information + v17;
    v17 = v9;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * v9 + 8), 'BicP');
  if ( !Pool2 )
  {
    v8 = -1073741670;
    goto LABEL_37;
  }
  v11 = Pool2 + 2;
  *Pool2 = v17;
  if ( Information )
  {
    memmove(Pool2 + 2, Information + 2, 8LL * *Information);
    v11 += *Information;
    ExFreePoolWithTag(Information, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a3 + 864), 4u, 2u, 0xEu, (LPGUID)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_27;
      }
      v14 = 15;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        goto LABEL_27;
      }
      v14 = 16;
    }
    WPP_RECORDER_SF_DDqq(*(PVOID *)(a3 + 864), *(_DWORD *)(i + 32) & 0x1F, v12, v14, Timeout);
LABEL_27:
    if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
    {
      ObfReferenceObject(*(PVOID *)(i + 128));
      *v11++ = *(_QWORD *)(i + 128);
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(a3 + 864),
      4u,
      2u,
      0x11u,
      (LPGUID)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
      *Pool2 + v17,
      *Pool2);
  }
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = (unsigned __int64)Pool2;
  v8 = PciCallDownIrpStack(a3, Irp, 0, 0LL);
  if ( v8 >= 0 )
  {
    v8 = PciScanBusCompletion(a3);
    if ( v8 >= 0 && (*(_DWORD *)(a3 + 728) & 0x200LL) == 0 )
    {
      PciBus_PowerDereference(a3, 4);
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x200uLL);
    }
  }
LABEL_37:
  PciCancelStateTransition(a3, 5LL);
LABEL_38:
  PciBus_PowerDereference(a3, 4);
  Irp->IoStatus.Status = v8;
  IofCompleteRequest(Irp, 0);
  return v8;
}
