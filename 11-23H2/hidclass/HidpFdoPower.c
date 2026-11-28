/*
 * XREFs of HidpFdoPower @ 0x1C0004030
 * Callers:
 *     HidpMajorHandler @ 0x1C0001DE0 (HidpMajorHandler.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qqccL @ 0x1C00045C0 (WPP_RECORDER_SF_qqccL.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004CDC (CompleteAllCollectionWaitWakeIrps.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C00070C0 (WPP_RECORDER_SF_qqcd.c)
 *     WPP_RECORDER_SF_q @ 0x1C00072C0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000EBC0 (WPP_RECORDER_SF_qqcc.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C001A254 (WPP_RECORDER_SF_qqccd.c)
 */

__int64 __fastcall HidpFdoPower(__int64 a1, _IRP *a2)
{
  char v2; // r15
  char v4; // r12
  unsigned int v6; // esi
  _UNKNOWN **v7; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  PDEVICE_OBJECT *v9; // rbx
  char MinorFunction; // r14
  int v11; // r9d
  unsigned int Options; // ecx
  int v13; // edx
  _IO_STACK_LOCATION *v14; // rax
  _IO_STACK_LOCATION *v15; // rax
  int v16; // edx
  NTSTATUS v17; // eax
  int v18; // edx
  signed int LowPart; // eax
  PDEVICE_OBJECT v20; // rsi
  _IO_STACK_LOCATION *v21; // rax
  __int64 MajorFunction; // r15
  _QWORD *DeviceExtension; // rbp
  int RemlockSize; // [rsp+20h] [rbp-58h]

  v2 = 0;
  v4 = 0;
  v6 = 0x80000000;
  v7 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v7,
      9,
      36,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
    v7 = &WPP_RECORDER_INITIALIZED;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v9 = (PDEVICE_OBJECT *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( !MinorFunction )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_17;
    v11 = 39;
    goto LABEL_15;
  }
  if ( (unsigned int)CurrentStackLocation->MinorFunction - 2 < 2 )
  {
    if ( CurrentStackLocation->Parameters.Create.Options )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_17;
      v11 = 38;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_17;
      v11 = 37;
    }
LABEL_15:
    WPP_RECORDER_SF_qqccL(
      *(_QWORD *)(a1 + 704),
      (unsigned int)&WPP_RECORDER_INITIALIZED,
      (unsigned int)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      v11,
      RemlockSize,
      (char)*v9,
      (char)a2);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_qqcc(
      *(_QWORD *)(a1 + 704),
      (_DWORD)v7,
      9,
      40,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      (char)*v9,
      (char)a2,
      22,
      CurrentStackLocation->MinorFunction);
LABEL_16:
    v7 = &WPP_RECORDER_INITIALIZED;
  }
LABEL_17:
  if ( !*(_DWORD *)(a1 + 1752) && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 704),
      (_DWORD)v7,
      9,
      41,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      (char)*v9);
  }
  if ( !MinorFunction )
  {
    *(_QWORD *)(a1 + 400) = a2;
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 408), 4, 2) == 3 )
    {
      *(_DWORD *)(a1 + 408) = 7;
      v6 = -1073741536;
      PoStartNextPowerIrp(a2);
      goto LABEL_38;
    }
LABEL_37:
    PoStartNextPowerIrp(a2);
    if ( !v2 )
      goto LABEL_28;
LABEL_38:
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
    goto LABEL_54;
  }
  if ( MinorFunction != 2 )
    goto LABEL_37;
  PoSetPowerState(*v9, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !Options )
  {
    LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    *(_DWORD *)(a1 + 392) = LowPart;
    if ( LowPart > *(_DWORD *)(a1 + 372) )
      CompleteAllCollectionWaitWakeIrps(a1 + 32, 3221226195LL);
    v4 = 1;
    goto LABEL_37;
  }
  if ( Options != 1 )
    goto LABEL_37;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    v17 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 672), a2, File, 1u, 0x20u);
    v6 = v17;
    if ( v17 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 704),
          v18,
          9,
          42,
          (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
          (char)*v9,
          v17);
      }
      v2 = 1;
    }
    goto LABEL_37;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 3 > 1 )
  {
    goto LABEL_37;
  }
  CancelAllPingPongIrps(a1 + 32);
  *(_DWORD *)(a1 + 396) = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  PoStartNextPowerIrp(a2);
LABEL_28:
  v14 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
  *(_OWORD *)&v14[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v14->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v14[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v14->Parameters.SetQuota + 6);
  v14[-1].FileObject = v14->FileObject;
  v14[-1].Control = 0;
  v15 = a2->Tail.Overlay.CurrentStackLocation;
  v15[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoPowerCompletion;
  v15[-1].Context = (void *)a1;
  v15[-1].Control = -32;
  if ( v4 )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    HidpCallDriver((__int64)*v9, (ULONG_PTR)a2);
    v6 = 259;
    goto LABEL_58;
  }
  v20 = *v9;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v13) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v13,
      4,
      10,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  if ( --a2->CurrentLocation <= 0 )
    KeBugCheckEx(0x35u, (ULONG_PTR)a2, 0LL, 0LL, 0LL);
  v21 = a2->Tail.Overlay.CurrentStackLocation - 1;
  a2->Tail.Overlay.CurrentStackLocation = v21;
  MajorFunction = v21->MajorFunction;
  v21->DeviceObject = v20;
  DeviceExtension = v20->DeviceExtension;
  v6 = (*(__int64 (__fastcall **)(PDEVICE_OBJECT, _IRP *))(DeviceExtension[5] + 8 * MajorFunction + 32))(v20, a2);
  if ( *((_BYTE *)DeviceExtension + 24) )
    DeviceExtension = (_QWORD *)DeviceExtension[12];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v16) = 5;
      WPP_RECORDER_SF_qqcd(
        DeviceExtension[88],
        v16,
        4,
        11,
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
        DeviceExtension[4],
        (char)a2,
        MajorFunction,
        v6);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v16) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        4,
        12,
        (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
    }
  }
LABEL_54:
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -1073741637 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v6;
    WPP_RECORDER_SF_qqccd(
      *(_QWORD *)(a1 + 704),
      v16,
      9,
      43,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)(a1 + 32),
      (char)a2,
      22,
      MinorFunction,
      v6);
  }
LABEL_58:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v16) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      9,
      44,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  return v6;
}
