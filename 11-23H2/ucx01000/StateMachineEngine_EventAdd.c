/*
 * XREFs of StateMachineEngine_EventAdd @ 0x1C0003950
 * Callers:
 *     Usbd_BusQueryBusTime @ 0x1C0001010 (Usbd_BusQueryBusTime.c)
 *     _UcxControllerSetFailed @ 0x1C00012C0 (_UcxControllerSetFailed.c)
 *     UsbDevice_DisableFromHub @ 0x1C0001A14 (UsbDevice_DisableFromHub.c)
 *     Xrb_UrbCompletion @ 0x1C0001B70 (Xrb_UrbCompletion.c)
 *     Endpoint_StaticStreamsEnableUrbCompleteFromHcd @ 0x1C0001CD0 (Endpoint_StaticStreamsEnableUrbCompleteFromHcd.c)
 *     UsbDevice_Disconnect @ 0x1C0001E60 (UsbDevice_Disconnect.c)
 *     Endpoint_Delete @ 0x1C0002020 (Endpoint_Delete.c)
 *     Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete @ 0x1C0002068 (Controller_NotifyUsbDevicesAndEndpointsOfControllerResetComplete.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C00021A4 (UsbDevice_AddEventForEndpoints.c)
 *     UrbHandler_AbortPipe @ 0x1C0002220 (UrbHandler_AbortPipe.c)
 *     UsbDevice_ResetCompleteFromHcd @ 0x1C00022F0 (UsbDevice_ResetCompleteFromHcd.c)
 *     UsbDevice_TreePurgeFromHub @ 0x1C0002430 (UsbDevice_TreePurgeFromHub.c)
 *     RootHub_Pdo_EvtD0Entry @ 0x1C0002590 (RootHub_Pdo_EvtD0Entry.c)
 *     RootHub_Pdo_EvtD0Exit @ 0x1C0002670 (RootHub_Pdo_EvtD0Exit.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C00028A0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     _UcxEndpointPurgeComplete @ 0x1C0003450 (_UcxEndpointPurgeComplete.c)
 *     Endpoint_ResetCompleteFromHcd @ 0x1C0003614 (Endpoint_ResetCompleteFromHcd.c)
 *     _UcxEndpointAbortComplete @ 0x1C00036C0 (_UcxEndpointAbortComplete.c)
 *     UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet @ 0x1C0003710 (UsbDevice_CallAddEventForAllEndpointsWithPendingOperationSet.c)
 *     UsbDevice_ResetFromHub @ 0x1C00044E8 (UsbDevice_ResetFromHub.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Controller_GetCurrentFrameNumber @ 0x1C0009B40 (Controller_GetCurrentFrameNumber.c)
 *     RootHub_EvtControlTxHandler @ 0x1C000A2E0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C000B270 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_PortChanged @ 0x1C000C37C (RootHub_PortChanged.c)
 *     UsbDevice_Delete @ 0x1C000E3D0 (UsbDevice_Delete.c)
 *     UsbDevice_Create @ 0x1C000EBF0 (UsbDevice_Create.c)
 *     UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale @ 0x1C00104A0 (UcxEndpointStateEntryFunc_SetStaleAndDeletePreviousStale.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00116A4 (Controller_PendingPrepareForResetOperationComplete.c)
 *     Controller_PrepareUsbDevicesAndEndpointsForControllerReset @ 0x1C001207C (Controller_PrepareUsbDevicesAndEndpointsForControllerReset.c)
 *     UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C0012314 (UsbDevice_DefaultEndpointEnableCompleteFromHcd.c)
 *     RootHub_PortChangedWorkItem @ 0x1C0015F60 (RootHub_PortChangedWorkItem.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0019C90 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     _UcxControllerNeedsReset @ 0x1C001D580 (_UcxControllerNeedsReset.c)
 *     _UcxControllerResetComplete @ 0x1C001D7B0 (_UcxControllerResetComplete.c)
 *     StateMachineEngine_OnPassive @ 0x1C001E320 (StateMachineEngine_OnPassive.c)
 *     ControllerResetStateEntryFunc_PrepareForReset @ 0x1C001E44C (ControllerResetStateEntryFunc_PrepareForReset.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001FA54 (USBPORTStyle_UserGetBusStatistics0.c)
 * Callees:
 *     Controller_ForwardProgressWorkItemEnqueue @ 0x1C000E850 (Controller_ForwardProgressWorkItemEnqueue.c)
 *     Ucx_DbgBreak @ 0x1C0013234 (Ucx_DbgBreak.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall StateMachineEngine_EventAdd(_QWORD *a1, unsigned int a2)
{
  KIRQL v4; // r12
  void (__fastcall *v5)(_QWORD, __int64, _QWORD *, _QWORD); // rax
  __int64 v6; // rdx
  char v7; // dl
  int *v8; // r15
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(_QWORD); // rsi
  __int64 v11; // rdx
  int *v12; // rdx
  __int64 v13; // rcx
  int j; // eax
  bool v15; // zf
  int *v16; // rcx
  int *v17; // rsi
  int v18; // ecx
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // r8
  unsigned int i; // eax
  int v26; // ecx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rdx
  int v32; // [rsp+20h] [rbp-38h]
  int v33; // [rsp+20h] [rbp-38h]

  v4 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 385) + 80) = a2;
  v5 = (void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD))a1[50];
  v6 = *a1;
  *((_BYTE *)a1 + 385) = (*((_BYTE *)a1 + 385) + 1) & 0xF;
  v5(0LL, v6, a1, a2);
  v7 = *((_BYTE *)a1 + 389);
  v8 = (int *)a1[4];
  if ( (v7 & 1) != 0 && a2 == -337444832 && (v8[4] & 1) == 0 )
    goto LABEL_46;
  if ( (v7 & 2) != 0 )
  {
    if ( a2 == -337379311 )
    {
      if ( (v7 & 4) == 0 )
      {
        *((_BYTE *)a1 + 389) = v7 | 4;
        v9 = -337444785;
        goto LABEL_44;
      }
    }
    else
    {
      if ( a2 != -337379247 )
        goto LABEL_4;
      if ( (v7 & 8) == 0 )
      {
        *((_BYTE *)a1 + 389) = v7 | 8;
        v9 = -337444785;
        goto LABEL_44;
      }
    }
LABEL_46:
    KeReleaseSpinLock(a1 + 3, v4);
    return 0;
  }
LABEL_4:
  v9 = -337444785;
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      if ( !*((_BYTE *)a1 + 388) || !*((_BYTE *)a1 + 386) )
      {
        ++*((_DWORD *)a1 + 98);
        Ucx_DbgBreak("On recieving UcxEndpointEventControllerResetComplete, State machine should be in a Paused For Passive State");
        KeReleaseSpinLock(a1 + 3, v4);
        return 1;
      }
      goto LABEL_10;
    }
    if ( (a2 & 0xF) == 0 )
    {
      *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 177) + 28) = a2;
      *((_BYTE *)a1 + 177) = (*((_BYTE *)a1 + 177) + 1) & 0xF;
      goto LABEL_8;
    }
    if ( (a2 & 0xF) != 1 )
    {
LABEL_8:
      if ( *((_BYTE *)a1 + 386) != 1 )
      {
        *((_BYTE *)a1 + 386) = 1;
        goto LABEL_10;
      }
LABEL_51:
      KeReleaseSpinLock(a1 + 3, v4);
      return 1;
    }
LABEL_44:
    *((_DWORD *)a1 + *((unsigned __int8 *)a1 + 109) + 11) = a2;
    *((_BYTE *)a1 + 109) = (*((_BYTE *)a1 + 109) + 1) & 0xF;
    goto LABEL_8;
  }
  if ( !*((_BYTE *)a1 + 387) || !*((_BYTE *)a1 + 386) )
  {
    ++*((_DWORD *)a1 + 98);
    Ucx_DbgBreak("On recieving UcxEndpointEventControllerResetComplete State machine should be in a Paused State");
    goto LABEL_51;
  }
LABEL_10:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1640))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    489LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  if ( a2 != -337444785 )
  {
    if ( a2 == -337641457 )
    {
      v33 = *v8;
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v8;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641457;
      v29 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v29, a1, 3957325839LL, v33);
      *((_BYTE *)a1 + 388) = 0;
      KeReleaseSpinLock(a1 + 3, v4);
      v9 = (*((__int64 (__fastcall **)(_QWORD))v8 + 1))(a1[1]);
      goto LABEL_25;
    }
    v9 = 0;
  }
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v9 )
        {
          v21 = *((unsigned __int8 *)a1 + 108);
          if ( *((_BYTE *)a1 + 109) == (_BYTE)v21 )
          {
            if ( (v8[4] & 2) != 0 && (v22 = *((unsigned __int8 *)a1 + 176), *((_BYTE *)a1 + 177) != (_BYTE)v22) )
            {
              v9 = *((_DWORD *)a1 + v22 + 28);
              *((_BYTE *)a1 + 176) = (v22 + 1) & 0xF;
            }
            else
            {
              v9 = 0;
            }
          }
          else
          {
            v9 = *((_DWORD *)a1 + v21 + 11);
            *((_BYTE *)a1 + 108) = (v21 + 1) & 0xF;
          }
        }
        v23 = *((_BYTE *)a1 + 389);
        if ( (v23 & 2) == 0 )
          goto LABEL_73;
        if ( v9 == -337379311 )
        {
          *((_BYTE *)a1 + 389) = v23 & 0xFB;
          goto LABEL_33;
        }
        if ( v9 == -337379247 )
        {
          *((_BYTE *)a1 + 389) = v23 & 0xF7;
        }
        else
        {
LABEL_73:
          if ( !v9 )
          {
            *((_BYTE *)a1 + 386) = 0;
            goto LABEL_39;
          }
        }
LABEL_33:
        v24 = *((_QWORD *)v8 + 3);
        v10 = 0LL;
        for ( i = 0; ; ++i )
        {
          v26 = *(_DWORD *)(v24 + 16LL * i);
          if ( !v26 )
            break;
          if ( v26 == v9 )
          {
            v10 = *(__int64 (__fastcall **)(_QWORD))(v24 + 16LL * i + 8);
            v32 = *v8;
            HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v8;
            LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
            v11 = *a1;
            *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
            ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v11, a1, v9, v32);
            break;
          }
        }
        if ( !v10 )
          break;
        KeReleaseSpinLock(a1 + 3, v4);
        v20 = v10(a1[1]);
LABEL_24:
        v9 = v20;
        if ( v20 == -337641440 )
          goto LABEL_40;
LABEL_25:
        v4 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
      }
      v12 = (int *)*((_QWORD *)v8 + 4);
      v13 = 0LL;
      for ( j = *v12; j; j = v12[2 * v13] )
      {
        if ( j == v9 )
          break;
        v13 = (unsigned int)(v13 + 1);
      }
      v15 = v12[2 * v13] == 0;
      v16 = &v12[2 * v13];
      if ( !v15 )
        break;
      Ucx_DbgBreak("Unexpected Event");
      HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = 1470574646;
      LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
      v28 = *a1;
      *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v28, a1, v9, 1470574646);
      v9 = 0;
LABEL_60:
      ++*((_DWORD *)a1 + 98);
    }
    v17 = *(int **)(a1[2] + 8LL * (unsigned int)v16[1]);
    v18 = *v17;
    HIDWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = *v17;
    LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = v9;
    v19 = *a1;
    *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
    ((void (__fastcall *)(_QWORD, __int64, _QWORD *, _QWORD, int))a1[51])(0LL, v19, a1, v9, v18);
    v9 = 0;
    if ( !v17 )
      goto LABEL_60;
    a1[4] = v17;
    v8 = v17;
  }
  while ( !*((_QWORD *)v17 + 1) );
  if ( (v17[4] & 8) == 0 && !*((_BYTE *)a1 + 416) || !v4 )
  {
    KeReleaseSpinLock(a1 + 3, v4);
    v20 = (*((__int64 (__fastcall **)(_QWORD))v17 + 1))(a1[1]);
    goto LABEL_24;
  }
  v30 = *((unsigned __int8 *)a1 + 384);
  *((_BYTE *)a1 + 388) = 1;
  HIDWORD(a1[v30 + 24]) = 1470562304;
  LODWORD(a1[*((unsigned __int8 *)a1 + 384) + 24]) = -337641456;
  v31 = *a1;
  *((_BYTE *)a1 + 384) = (*((_BYTE *)a1 + 384) + 1) & 0xF;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD *, __int64, int))a1[51])(0LL, v31, a1, 3957325840LL, 1470562304);
  Controller_ForwardProgressWorkItemEnqueue((PVOID)a1[23]);
LABEL_39:
  KeReleaseSpinLock(a1 + 3, v4);
LABEL_40:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 (__fastcall *)(_QWORD, _QWORD), __int64, const char *))(WdfFunctions_01015 + 1648))(
    WdfDriverGlobals,
    *a1,
    StateMachineEngine_EventAdd,
    656LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\statemachineengine.c");
  return 1;
}
