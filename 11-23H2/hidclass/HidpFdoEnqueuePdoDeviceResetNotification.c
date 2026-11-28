/*
 * XREFs of HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0008140
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0008810 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqd @ 0x1C00075C0 (WPP_RECORDER_SF_qdqqd.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0008030 (WPP_RECORDER_SF_qdqq.c)
 *     GetCollectionDesc @ 0x1C000C600 (GetCollectionDesc.c)
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1C0014BA4 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C001A838 (TraceLoggingIoAllocateIrpFailed.c)
 *     WPP_RECORDER_SF_qdqqq @ 0x1C0020938 (WPP_RECORDER_SF_qdqqq.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C002229C (TraceLoggingDeviceResetNotificationFailed.c)
 *     WPP_RECORDER_SF_qdqqdq @ 0x1C0022394 (WPP_RECORDER_SF_qdqqdq.c)
 */

__int64 __fastcall HidpFdoEnqueuePdoDeviceResetNotification(__int64 *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v6; // rbx
  int v8; // edx
  KIRQL v9; // r13
  NTSTATUS v10; // esi
  __int64 v11; // r15
  __int64 **v12; // rcx
  __int64 v13; // r14
  unsigned __int16 *CollectionDesc; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // r8d
  int v21; // edx
  PIRP Irp; // rax
  int v23; // edx
  _IRP *v24; // r14
  int v25; // r8d
  __int64 v26; // rcx
  _QWORD *v27; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v29; // rax
  char v30; // al
  int v31; // edx
  int RemlockSize; // [rsp+20h] [rbp-68h]
  int RemlockSizea; // [rsp+20h] [rbp-68h]

  v6 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      10,
      25,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 237);
  if ( *((_BYTE *)a1 + 1904) == 1 )
  {
    v10 = -1073741823;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 3;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v8,
        10,
        26,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        1);
    }
    TraceLoggingDeviceResetNotificationFailed(a1);
    goto LABEL_47;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qdqq(
      a1[84],
      v8,
      10,
      27,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      a3);
  }
  v11 = a3 + 168;
  *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
  *a4 = 1;
  *(_QWORD *)(a3 + 120) = v6;
  v12 = (__int64 **)a1[240];
  if ( *v12 != a1 + 239 )
    goto LABEL_52;
  *(_QWORD *)v11 = a1 + 239;
  *(_QWORD *)(a3 + 176) = v12;
  *v12 = (__int64 *)v11;
  a1[240] = v11;
  v13 = _InterlockedExchange64((volatile __int64 *)(a3 + 104), (__int64)HidpPdoDeviceResetNotificationCancelRoutine);
  if ( v13 )
  {
    CollectionDesc = (unsigned __int16 *)GetCollectionDesc(a1, *(unsigned int *)(v6 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = *(_QWORD *)(v6 + 64);
      v16 = *(_QWORD *)(v15 + 32);
      LOBYTE(v15) = 3;
      WPP_RECORDER_SF_qdqqq(
        a1[84],
        v15,
        10,
        28,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        v16,
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        v13);
    }
    if ( CollectionDesc )
    {
      v17 = CollectionDesc[1];
      v18 = *CollectionDesc;
    }
    else
    {
      v18 = 0;
      v17 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      (unsigned int)(v18 << 16),
      (v18 << 16) | v17,
      *((unsigned __int16 *)a1 + 55) | (*((unsigned __int16 *)a1 + 54) << 16),
      "Received IOCTL_HID_DEVICERESET_NOTIFICATION with a cancel routine.");
    if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 104), v13) )
    {
      v10 = 259;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 3;
        WPP_RECORDER_SF_qdqqd(
          a1[84],
          v19,
          10,
          29,
          (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          a3,
          3);
      }
      goto LABEL_47;
    }
    v10 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qdqqdq(
        a1[84],
        v19,
        v20,
        30,
        RemlockSize,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        13,
        v13);
      goto LABEL_38;
    }
    goto LABEL_40;
  }
  if ( *(_BYTE *)(a3 + 68) )
  {
    if ( !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
    {
      v10 = 259;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 4;
        WPP_RECORDER_SF_qdqqd(
          a1[84],
          v8,
          10,
          31,
          (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          a3,
          3);
      }
      goto LABEL_47;
    }
    v10 = -1073741536;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v8,
        10,
        32,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        32);
LABEL_38:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_qdqq(
          a1[84],
          v21,
          10,
          36,
          (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
          *(_DWORD *)(v6 + 8),
          *(_QWORD *)(v6 + 48),
          a3);
      }
    }
LABEL_40:
    v26 = *(_QWORD *)v11;
    if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) == v11 )
    {
      v27 = *(_QWORD **)(a3 + 176);
      if ( *v27 == v11 )
      {
        *v27 = v26;
        *(_QWORD *)(v26 + 8) = v27;
LABEL_47:
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 237, v9);
        goto LABEL_48;
      }
    }
LABEL_52:
    __fastfail(3u);
  }
  if ( *((_BYTE *)a1 + 1888) != 1 || a1[241] )
  {
    v10 = 259;
    goto LABEL_47;
  }
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76) - 1, 0);
  v24 = Irp;
  if ( !Irp )
  {
    v10 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v23) = 2;
      WPP_RECORDER_SF_qdqqd(
        a1[84],
        v23,
        10,
        33,
        (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        154);
    }
    TraceLoggingIoAllocateIrpFailed((unsigned int)(*(char *)(*a1 + 76) - 1));
    goto LABEL_38;
  }
  v10 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)a1 + 20, Irp, File, 1u, 0x20u);
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdqqdq(
        a1[84],
        *(_QWORD *)(v6 + 64),
        v25,
        34,
        RemlockSizea,
        *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
        *(_DWORD *)(v6 + 8),
        *(_QWORD *)(v6 + 48),
        a3,
        v10,
        a1[241]);
    IoFreeIrp(v24);
    goto LABEL_38;
  }
  CurrentStackLocation = v24->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 721459;
  v29 = v24->Tail.Overlay.CurrentStackLocation;
  v29[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&HidpFdoDeviceResetNotificationCompletion;
  v29[-1].Context = a1;
  v29[-1].Control = -32;
  v24->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  a1[241] = (__int64)v24;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 237, v9);
  v30 = HidpCallDriver(*a1, (ULONG_PTR)v24);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v31) = 4;
    WPP_RECORDER_SF_qdqqd(
      a1[84],
      v31,
      10,
      35,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v24,
      v30);
  }
  v10 = 259;
LABEL_48:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v31) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v31,
      10,
      37,
      (__int64)&WPP_b6bdf67453b834f78bf201daad2da442_Traceguids);
  }
  return (unsigned int)v10;
}
