/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C0053360
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_DDqq @ 0x1C00081C0 (WPP_RECORDER_SF_DDqq.c)
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C000962C (PciBus_WaitTimeForBusSettle.c)
 *     PciPassIrp @ 0x1C000ABD8 (PciPassIrp.c)
 *     PciTearDownHotPlugSlotForMissingDevicesAfterBusScans @ 0x1C000F50C (PciTearDownHotPlugSlotForMissingDevicesAfterBusScans.c)
 *     memmove @ 0x1C0010A40 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C0017F3C (WPP_RECORDER_SF_L.c)
 *     PciScanBusCompletion @ 0x1C004A648 (PciScanBusCompletion.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciCancelStateTransition @ 0x1C0053280 (PciCancelStateTransition.c)
 *     PciCallDownIrpStack @ 0x1C005491C (PciCallDownIrpStack.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // r9
  int v8; // esi
  __int64 v9; // rax
  unsigned int *Information; // rbp
  int v11; // eax
  _DWORD *Pool2; // r12
  _QWORD *v13; // r13
  __int64 v14; // r8
  __int64 i; // rsi
  unsigned __int16 v16; // r9
  int Timeout; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+98h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  v18 = 0;
  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4);
  v6 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v6;
  if ( v6 )
  {
    Interval.QuadPart = -(__int64)v6;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_L(
        *(_QWORD *)(a3 + 864),
        2u,
        2u,
        v7,
        (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids,
        *(_DWORD *)(a3 + 4));
    }
    goto LABEL_9;
  }
  v9 = *(_QWORD *)(a3 + 728);
  if ( (v9 & 0x4000000000LL) != 0 )
  {
    if ( (v9 & 0x8000000000LL) != 0 )
    {
LABEL_9:
      v8 = -1073741808;
      goto LABEL_53;
    }
    *(_QWORD *)(a3 + 728) = v9 | 0x8000000000LL;
  }
  Information = (unsigned int *)Irp->IoStatus.Information;
  v8 = PciBeginStateTransition(a3, 5);
  if ( v8 < 0 )
    goto LABEL_53;
  KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
  v8 = PciScanBus(a3, &v18);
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
        0xBu,
        (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids,
        v8);
    }
    goto LABEL_52;
  }
  PciTearDownHotPlugSlotForMissingDevicesAfterBusScans(a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 864), 5u, 2u, 0xCu, (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids);
  }
  v11 = v18;
  if ( Information )
  {
    v11 = *Information + v18;
    v18 = v11;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, (unsigned int)(8 * v11 + 8), 1114202960LL);
  if ( !Pool2 )
  {
    v8 = -1073741670;
    goto LABEL_52;
  }
  v13 = Pool2 + 2;
  *Pool2 = v18;
  if ( Information )
  {
    memmove(Pool2 + 2, Information + 2, 8LL * *Information);
    v13 += *Information;
    ExFreePoolWithTag(Information, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 864), 4u, 2u, 0xDu, (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids);
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
  {
    if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v16 = 14;
LABEL_40:
        WPP_RECORDER_SF_DDqq(*(_QWORD *)(a3 + 864), *(_DWORD *)(i + 32) & 0x1F, v14, v16, Timeout);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      v16 = 15;
      goto LABEL_40;
    }
    if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
    {
      ObfReferenceObject(*(PVOID *)(i + 128));
      *v13++ = *(_QWORD *)(i + 128);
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
      0x10u,
      (__int64)&WPP_8a17dd43126032e4cead3639a637fc37_Traceguids,
      *Pool2 + v18,
      *Pool2);
  }
  Irp->IoStatus.Status = 0;
  Irp->IoStatus.Information = (unsigned __int64)Pool2;
  v8 = PciCallDownIrpStack(a3, Irp, 0LL, 0LL);
  if ( v8 >= 0 )
  {
    v8 = PciScanBusCompletion(a3);
    if ( v8 >= 0 && (*(_DWORD *)(a3 + 728) & 0x200LL) == 0 )
    {
      PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x200uLL);
    }
  }
LABEL_52:
  PciCancelStateTransition(a3, 5);
LABEL_53:
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = v8;
  IofCompleteRequest(Irp, 0);
  return v8;
}
