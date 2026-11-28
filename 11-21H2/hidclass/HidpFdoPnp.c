/*
 * XREFs of HidpFdoPnp @ 0x1C0036320
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0034550 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002D90 (HidpCallDriver.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000EBF0 (WPP_RECORDER_SF_qqcc.c)
 *     HidpWaitForSignal @ 0x1C000F1FC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F428 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010BE4 (HidpFdoQueryDeviceRelations.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C00199B0 (WPP_RECORDER_SF_qqccd.c)
 *     DestroyPingPongs @ 0x1C0019C50 (DestroyPingPongs.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021724 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00220D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoRemoveDevice @ 0x1C0032D40 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032F54 (HidpFdoStartDevice.c)
 *     HidpCallDriverSynchronous @ 0x1C0038EF0 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IRP *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 *v7; // rsi
  int MinorFunction; // ebp
  unsigned int started; // eax
  unsigned int v10; // ebx
  int v11; // edx
  _IO_STACK_LOCATION *v12; // rax
  unsigned int v13; // eax
  _IO_STACK_LOCATION *v15; // rax
  int DeviceRelations; // eax

  v4 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      83,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  v7 = (__int64 *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( ((unsigned __int8)MinorFunction <= 6u || (_BYTE)MinorFunction == 23)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqcc(
      *(_QWORD *)(a1 + 704),
      4,
      4,
      84,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
      *v7,
      (char)v4,
      27,
      CurrentStackLocation->MinorFunction);
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpFdoStartDevice(a1, (__int64)v4);
      goto LABEL_10;
    case 2:
      v13 = HidpFdoRemoveDevice(a1 + 32, (ULONG_PTR)v4);
      goto LABEL_14;
    case 4:
      KeClearEvent((PRKEVENT)(a1 + 1864));
      HIDSM_AddHidsmEvent(a1 + 32, 2011);
      HidpWaitForSignal((PVOID)(a1 + 1864), "Stop Device", (_QWORD *)(a1 + 32));
      CancelAllPingPongIrps(a1 + 32);
      v15 = v4->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
      *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
      v15[-1].FileObject = v15->FileObject;
      v15[-1].Control = 0;
      started = HidpCallDriverSynchronous(*v7, v4);
LABEL_10:
      v10 = started;
      goto LABEL_11;
    case 5:
    case 6:
      v4->IoStatus.Status = 0;
      goto LABEL_13;
    case 7:
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_13;
      DeviceRelations = HidpFdoQueryDeviceRelations(a1, (__int64)v4, a3, a4);
      v10 = DeviceRelations;
      if ( DeviceRelations < 0 )
      {
LABEL_11:
        v4->IoStatus.Status = v10;
        IofCompleteRequest(v4, 0);
      }
      else
      {
        v4->IoStatus.Status = DeviceRelations;
LABEL_13:
        v12 = v4->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v12[-1].MajorFunction = *(_OWORD *)&v12->MajorFunction;
        *(_OWORD *)&v12[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v12->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v12[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v12->Parameters.SetQuota + 6);
        v12[-1].FileObject = v12->FileObject;
        v12[-1].Control = 0;
        v13 = HidpCallDriver(*v7, (ULONG_PTR)v4);
LABEL_14:
        v10 = v13;
      }
      if ( (int)(v10 + 0x80000000) < 0
        || v10 == -1073741637
        || (unsigned __int8)MinorFunction > 6u && (_BYTE)MinorFunction != 23 )
      {
        goto LABEL_21;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqccd(
          v7[84],
          v11,
          4,
          85,
          (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
          *v7,
          (char)v4,
          27,
          MinorFunction,
          v10);
LABEL_21:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v11) = 5;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v11,
            4,
            86,
            (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
        }
      }
      return v10;
    case 23:
      KeClearEvent((PRKEVENT)(a1 + 1864));
      HIDSM_AddHidsmEvent(a1 + 32, 2015);
      HidpWaitForSignal((PVOID)(a1 + 1864), "Surprise Remove", (_QWORD *)(a1 + 32));
      DestroyPingPongs(a1 + 32);
      HidpFdoDrainDeviceResetNotifications(a1 + 32);
      HidpFdoDrainDevicePresenceNotifications(a1 + 32);
      goto LABEL_13;
    default:
      goto LABEL_13;
  }
}
