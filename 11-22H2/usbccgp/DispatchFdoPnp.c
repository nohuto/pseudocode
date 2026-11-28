/*
 * XREFs of DispatchFdoPnp @ 0x1C0022C30
 * Callers:
 *     USBC_PnP @ 0x1C0022550 (USBC_PnP.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0002BF0 (DisableIdleTimer.c)
 *     ParentSetD0 @ 0x1C0003230 (ParentSetD0.c)
 *     WPP_RECORDER_SF_qc @ 0x1C000361C (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0004600 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     CancelFdoIdleIrp @ 0x1C0005500 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_qcqd @ 0x1C0007280 (WPP_RECORDER_SF_qcqd.c)
 *     EnableIdleTimer @ 0x1C0007C68 (EnableIdleTimer.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000BA50 (UsbcForwardIrpWithCompletion.c)
 *     HandleFdoStop @ 0x1C0012E08 (HandleFdoStop.c)
 *     QueryParentDeviceRelations @ 0x1C0022F10 (QueryParentDeviceRelations.c)
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 *     CallDriverSync @ 0x1C0026BF0 (CallDriverSync.c)
 *     UnregisterCompositeDevice @ 0x1C002ACDC (UnregisterCompositeDevice.c)
 *     FdoRemoveDevice @ 0x1C002BF94 (FdoRemoveDevice.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002C040 (HandleFdoDeviceUsageNotification.c)
 */

NTSTATUS __fastcall DispatchFdoPnp(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  int MinorFunction; // r14d
  int v7; // eax
  int v8; // edx
  __int64 v9; // rdx
  NTSTATUS started; // ebp
  __int64 v11; // r8
  __int64 v12; // r9
  NTSTATUS result; // eax
  _IO_STACK_LOCATION *v14; // rax
  int v15; // edi
  int v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    if ( (_BYTE)MinorFunction == 7 )
    {
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_11;
    }
    else if ( (_BYTE)MinorFunction == 9 )
    {
      goto LABEL_11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = *(_QWORD *)(a1 + 32);
      WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1368), 4u, a3, 0xAu, v16);
    }
    v7 = ParentSetD0(a1, 1, 0LL, 0LL, 0LL);
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v17) = v7;
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v8,
        8,
        11,
        (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
        v17);
    }
  }
LABEL_11:
  switch ( MinorFunction )
  {
    case 0:
      started = StartParentFdo(a1);
      goto LABEL_34;
    case 1:
      goto LABEL_20;
    case 2:
      started = FdoRemoveDevice(a1, Irp);
      goto LABEL_34;
    case 4:
      HandleFdoStop(a1, (__int64)Irp);
      break;
    case 5:
      *(_DWORD *)(a1 + 12) = 4;
      DisableIdleTimer(a1);
      CancelFdoIdleIrp(a1, 1);
      Irp->IoStatus.Status = 0;
      break;
    case 6:
      if ( *(_DWORD *)(a1 + 12) == 4 )
        EnableIdleTimer(a1, 1);
      *(_DWORD *)(a1 + 12) = 2;
      Irp->IoStatus.Status = 0;
      break;
    case 7:
      return QueryParentDeviceRelations(a1, Irp);
    case 9:
      v14 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
      *(_OWORD *)&v14[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v14->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v14[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v14->Parameters.SetQuota + 6);
      v14[-1].FileObject = v14->FileObject;
      v14[-1].Control = 0;
      v15 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), Irp);
      if ( v15 >= 0 )
        *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) |= 0x200u;
      UsbcCompleteIrp(a1, v15, Irp);
      return v15;
    case 22:
      HandleFdoDeviceUsageNotification(a1, Irp);
      UsbcCompleteIrp(a1, 0, Irp);
      return 0;
    case 23:
      if ( *(_BYTE *)(a1 + 1361) )
        UnregisterCompositeDevice(a1);
LABEL_20:
      Irp->IoStatus.Status = 0;
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1368), 5u, a3, 0xCu, v16);
      break;
  }
  result = UsbcForwardIrpWithCompletion(
             a1,
             *(_DEVICE_OBJECT **)(a1 + 40),
             Irp,
             (IO_COMPLETION_ROUTINE *)USBC_PnpComplete,
             *(_DEVICE_OBJECT **)(a1 + 32),
             (PVOID)a1);
  started = result;
  if ( !(_BYTE)MinorFunction || MinorFunction == 2 || MinorFunction == 4 || (unsigned int)(MinorFunction - 5) <= 1 )
  {
LABEL_34:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qcqd(*(_QWORD *)(a1 + 1368), v9, v11, v12, v16);
    return started;
  }
  return result;
}
