/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C004AC00
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_ @ 0x1C00025E4 (WPP_RECORDER_SF_.c)
 *     PciTearDownHotPlugSlotForMissingDevicesAfterBusScans @ 0x1C000272C (PciTearDownHotPlugSlotForMissingDevicesAfterBusScans.c)
 *     PciPassIrp @ 0x1C0002EF0 (PciPassIrp.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C00033D8 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_DDqq @ 0x1C0003804 (WPP_RECORDER_SF_DDqq.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     memmove @ 0x1C000E280 (memmove.c)
 *     WPP_RECORDER_SF_d @ 0x1C001691C (WPP_RECORDER_SF_d.c)
 *     PciCallDownIrpStack @ 0x1C004A284 (PciCallDownIrpStack.c)
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciScanBusCompletion @ 0x1C00523DC (PciScanBusCompletion.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // rax
  unsigned int *Information; // rbp
  NTSTATUS v8; // esi
  int v9; // eax
  _DWORD *Pool2; // r12
  _QWORD *v11; // r13
  __int64 v12; // r8
  __int64 i; // rsi
  unsigned __int16 v14; // r9
  int Timeout; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v17 = 0;
  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4, a3);
  v5 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v5;
  if ( v5 )
  {
    Interval.QuadPart = -(__int64)v5;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 864),
        2u,
        2u,
        0xBu,
        (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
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
    goto LABEL_38;
  KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
  v8 = PciScanBus(a3, &v17);
  KeSetEvent((PRKEVENT)(a3 + 192), 0, 0);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 864),
        2u,
        2u,
        0xCu,
        (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
        v8);
    }
    goto LABEL_37;
  }
  PciTearDownHotPlugSlotForMissingDevicesAfterBusScans(a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 864), 5u, 2u, 0xDu, (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids);
  }
  v9 = v17;
  if ( Information )
  {
    v9 = *Information + v17;
    v17 = v9;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)(8 * v9 + 8), 1114202960LL);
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
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 864), 4u, 2u, 0xEu, (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        goto LABEL_27;
      }
      v14 = 15;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        goto LABEL_27;
      }
      v14 = 16;
    }
    WPP_RECORDER_SF_DDqq(*(_QWORD *)(a3 + 864), *(_DWORD *)(i + 32) & 0x1F, v12, v14, Timeout);
LABEL_27:
    if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
    {
      ObfReferenceObject(*(PVOID *)(i + 128));
      *v11++ = *(_QWORD *)(i + 128);
    }
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeLeaveCriticalRegion();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(a3 + 864),
      4u,
      2u,
      0x11u,
      (__int64)&WPP_6448f5b4e77839da986adbb3a73570db_Traceguids,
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
      PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x200uLL);
    }
  }
LABEL_37:
  PciCancelStateTransition(a3, 5LL);
LABEL_38:
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v8;
  IofCompleteRequest(Irp, 0);
  return v8;
}
