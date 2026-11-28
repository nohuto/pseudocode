/*
 * XREFs of HidpFdoPnp @ 0x1C0035EC0
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0034360 (HidpIrpMajorPnp.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0003950 (HidpCallDriver.c)
 *     CancelAllPingPongIrps @ 0x1C0004D80 (CancelAllPingPongIrps.c)
 *     WPP_RECORDER_SF_qqcc @ 0x1C000EBC0 (WPP_RECORDER_SF_qqcc.c)
 *     HidpWaitForSignal @ 0x1C000F1CC (HidpWaitForSignal.c)
 *     HIDSM_AddHidsmEvent @ 0x1C000F3F8 (HIDSM_AddHidsmEvent.c)
 *     HidpFdoQueryDeviceRelations @ 0x1C0010E74 (HidpFdoQueryDeviceRelations.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqccd @ 0x1C001A254 (WPP_RECORDER_SF_qqccd.c)
 *     DestroyPingPongs @ 0x1C001A4F4 (DestroyPingPongs.c)
 *     HidpFdoDrainDeviceResetNotifications @ 0x1C0021F24 (HidpFdoDrainDeviceResetNotifications.c)
 *     HidpFdoDrainDevicePresenceNotifications @ 0x1C00228D4 (HidpFdoDrainDevicePresenceNotifications.c)
 *     HidpFdoRemoveDevice @ 0x1C0032B00 (HidpFdoRemoveDevice.c)
 *     HidpFdoStartDevice @ 0x1C0032D18 (HidpFdoStartDevice.c)
 *     HidpCallDriverSynchronous @ 0x1C0038B20 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall HidpFdoPnp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  void *v6; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 *v8; // rsi
  int MinorFunction; // r15d
  unsigned int started; // eax
  unsigned int v11; // ebx
  int v12; // edx
  _IO_STACK_LOCATION *v13; // rax
  unsigned int v14; // eax
  _IO_STACK_LOCATION *v15; // rax
  int DeviceRelations; // eax

  v6 = &WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v6) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v6,
      4,
      83,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v8 = (__int64 *)(a1 + 32);
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 0x17u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qqcc(
          *(_QWORD *)(a1 + 704),
          4,
          4,
          84,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *v8,
          (char)a2,
          27,
          CurrentStackLocation->MinorFunction);
      goto LABEL_7;
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
    case 0xDu:
    case 0xEu:
    case 0xFu:
    case 0x10u:
    case 0x11u:
    case 0x12u:
    case 0x13u:
    case 0x14u:
    case 0x15u:
    case 0x16u:
LABEL_7:
      switch ( MinorFunction )
      {
        case 0:
          started = HidpFdoStartDevice(a1, (__int64)a2);
          goto LABEL_9;
        case 2:
          v14 = HidpFdoRemoveDevice(a1 + 32, (ULONG_PTR)a2);
          goto LABEL_13;
        case 4:
          KeClearEvent((PRKEVENT)(a1 + 1864));
          HIDSM_AddHidsmEvent(a1 + 32, 2011);
          HidpWaitForSignal((PVOID)(a1 + 1864), "Stop Device", (_QWORD *)(a1 + 32));
          CancelAllPingPongIrps(a1 + 32);
          v15 = a2->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
          *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
          v15[-1].FileObject = v15->FileObject;
          v15[-1].Control = 0;
          started = HidpCallDriverSynchronous(*v8, a2);
LABEL_9:
          v11 = started;
          goto LABEL_10;
        case 5:
        case 6:
          a2->IoStatus.Status = 0;
          goto LABEL_12;
        case 7:
          if ( CurrentStackLocation->Parameters.Read.Length )
            goto LABEL_12;
          DeviceRelations = HidpFdoQueryDeviceRelations(a1, (__int64)a2, a3, a4);
          v11 = DeviceRelations;
          if ( DeviceRelations < 0 )
          {
LABEL_10:
            a2->IoStatus.Status = v11;
            IofCompleteRequest(a2, 0);
            goto LABEL_14;
          }
          a2->IoStatus.Status = DeviceRelations;
          break;
        case 23:
          KeClearEvent((PRKEVENT)(a1 + 1864));
          HIDSM_AddHidsmEvent(a1 + 32, 2015);
          HidpWaitForSignal((PVOID)(a1 + 1864), "Surprise Remove", (_QWORD *)(a1 + 32));
          DestroyPingPongs(a1 + 32);
          HidpFdoDrainDeviceResetNotifications(a1 + 32);
          HidpFdoDrainDevicePresenceNotifications(a1 + 32);
          goto LABEL_12;
        default:
          goto LABEL_12;
      }
      break;
    default:
      break;
  }
LABEL_12:
  v13 = a2->Tail.Overlay.CurrentStackLocation;
  *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
  *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
  *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v13->Parameters.SetQuota + 6);
  v13[-1].FileObject = v13->FileObject;
  v13[-1].Control = 0;
  v14 = HidpCallDriver(*v8, (ULONG_PTR)a2);
LABEL_13:
  v11 = v14;
LABEL_14:
  if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741637 )
  {
    switch ( MinorFunction )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 23:
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          return v11;
        WPP_RECORDER_SF_qqccd(
          v8[84],
          v12,
          4,
          85,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *v8,
          (char)a2,
          27,
          MinorFunction,
          v11);
        break;
      default:
        break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v12) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      4,
      86,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
  }
  return v11;
}
