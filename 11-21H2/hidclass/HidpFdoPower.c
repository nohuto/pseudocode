/*
 * XREFs of HidpFdoPower @ 0x1C0003FD0
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqccL @ 0x1C0004570 (WPP_RECORDER_SF_qqccL.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004CDC (CompleteAllCollectionWaitWakeIrps.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C000C650 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000EBF0 (WPP_RECORDER_SF_qqcc.c)
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C00199B0 (WPP_RECORDER_SF_qqccd.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2, int a3)
{
  char v3; // r15
  char v5; // r12
  unsigned int v7; // esi
  void *v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PDEVICE_OBJECT *v10; // rbx
  char MinorFunction; // r14
  int v12; // r9d
  unsigned int Options; // ecx
  unsigned int v14; // eax
  int v15; // edx
  _IO_STACK_LOCATION *v16; // rax
  _IO_STACK_LOCATION *v17; // rax
  int v18; // edx
  NTSTATUS v19; // eax
  int v20; // edx
  signed int LowPart; // eax
  PDEVICE_OBJECT v22; // rsi
  _IO_STACK_LOCATION *v23; // rax
  __int64 MajorFunction; // r15
  _QWORD *DeviceExtension; // rbp
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v3 = 0;
  v5 = 0;
  v7 = 0x80000000;
  v8 = &WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v8) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v8,
      9,
      36,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
    v8 = &WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v10 = (PDEVICE_OBJECT *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction )
  {
    if ( (unsigned __int8)(MinorFunction - 2) > 1u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 3;
        WPP_RECORDER_SF_qqcc(
          *(_QWORD *)(a1 + 704),
          (_DWORD)v8,
          9,
          40,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
          (char)*v10,
          (char)a2,
          22,
          CurrentStackLocation->MinorFunction);
      }
    }
    else if ( CurrentStackLocation->Parameters.Create.Options )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 38;
        goto LABEL_15;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 37;
LABEL_15:
      WPP_RECORDER_SF_qqccL(
        *(_QWORD *)(a1 + 704),
        (unsigned int)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
        a3,
        v12,
        RemlockSize,
        (char)*v10,
        (char)a2);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 39;
    goto LABEL_15;
  }
  if ( !*(_DWORD *)(a1 + 1752) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 704),
      (_DWORD)v8,
      9,
      41,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      (char)*v10);
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 400) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 408), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 408) = 7;
      v7 = -1073741536;
      PoStartNextPowerIrp(a2);
      goto LABEL_36;
    }
LABEL_35:
    PoStartNextPowerIrp(a2);
    if ( !v3 )
      goto LABEL_26;
LABEL_36:
    a2->IoStatus.Status = v7;
    IofCompleteRequest(a2, 0);
    goto LABEL_52;
  }
  if ( MinorFunction != 2 )
    goto LABEL_35;
  PoSetPowerState(*v10, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !Options )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    *(_DWORD *)(a1 + 392) = LowPart;
    if ( LowPart > *(_DWORD *)(a1 + 372) )
      CompleteAllCollectionWaitWakeIrps(a1 + 32, 3221226195LL);
    v5 = 1;
    goto LABEL_35;
  }
  if ( Options != 1 )
    goto LABEL_35;
  v14 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v14 == 1 )
  {
    v19 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 672), a2, File, 1u, 0x20u);
    v7 = v19;
    if ( v19 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v20) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 704),
          v20,
          9,
          42,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
          (char)*v10,
          v19);
      }
      v3 = 1;
    }
    goto LABEL_35;
  }
  if ( v14 - 2 > 2 )
    goto LABEL_35;
  CancelAllPingPongIrps(a1 + 32);
  *(_DWORD *)(a1 + 396) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  PoStartNextPowerIrp(a2);
LABEL_26:
  v16 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v16[-1].MajorFunction = *(_OWORD *)&v16->MajorFunction;
  *(_OWORD *)&v16[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v16->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v16[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v16->Parameters.SetQuota + 6);
  v16[-1].FileObject = v16->FileObject;
  v16[-1].Control = 0;
  v17 = a2->Tail.Overlay.CurrentStackLocation;
  v17[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoPowerCompletion;
  v17[-1].Context = (void *)a1;
  v17[-1].Control = -32;
  if ( v5 )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    HidpCallDriver((__int64)*v10, (ULONG_PTR)a2);
    v7 = 259;
    goto LABEL_56;
  }
  v22 = *v10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v15) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      4,
      10,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
  if ( --a2->CurrentLocation <= 0 )
    KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
  v23 = a2->Tail.Overlay.CurrentStackLocation - 1;
  a2->Tail.Overlay.CurrentStackLocation = v23;
  MajorFunction = v23->MajorFunction;
  v23->DeviceObject = v22;
  DeviceExtension = v22->DeviceExtension;
  v7 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, _IRP *))(DeviceExtension[5] + 8 * MajorFunction + 32))(v22, a2);
  if ( *((_BYTE *)DeviceExtension + 24) )
    DeviceExtension = (_QWORD *)DeviceExtension[12];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_qqcd(
        DeviceExtension[88],
        v18,
        4,
        11,
        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
        DeviceExtension[4],
        (char)a2,
        MajorFunction,
        v7);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v18) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v18,
        4,
        12,
        (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
    }
  }
LABEL_52:
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v7;
    WPP_RECORDER_SF_qqccd(
      *(_QWORD *)(a1 + 704),
      v18,
      9,
      43,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)(a1 + 32),
      (char)a2,
      22,
      MinorFunction,
      v7);
  }
LABEL_56:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v18) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v18,
      9,
      44,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  return v7;
}
