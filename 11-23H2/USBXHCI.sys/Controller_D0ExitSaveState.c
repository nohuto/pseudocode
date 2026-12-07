/*
 * XREFs of Controller_D0ExitSaveState
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0ExitSaveState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // rcx
  unsigned int *v8; // rsi
  unsigned int *v9; // r14
  __int16 Ulong; // ax
  ULONGLONG UnbiasedInterruptTime; // rcx
  __int64 v12; // r8
  USHORT v13; // r9
  int v14; // eax
  int i; // esi
  __int16 v16; // ax
  __int64 v17; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  v3 = 0;
  Interval.QuadPart = 0LL;
  if ( *(_BYTE *)(a1 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v5,
        a3,
        v6,
        (int)MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        204,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x7Du, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_SAVE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v7 = *(_QWORD *)(a1 + 88);
  v8 = *(unsigned int **)(v7 + 32);
  v9 = v8 + 1;
  Ulong = XilRegister_ReadUlong(v7, v8 + 1);
  if ( (Ulong & 1) != 0 )
  {
    if ( (Ulong & 0x100) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v13 = 127;
      goto LABEL_14;
    }
    if ( (Ulong & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v13 = 128;
      goto LABEL_14;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x81u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    KeQueryUnbiasedInterruptTime();
    v14 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v8);
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v8, v14 | 0x100);
    for ( i = 20; ; --i )
    {
      v16 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v9);
      if ( (v16 & 0x400) != 0 )
      {
        break;
      }
      if ( (v16 & 0x100) == 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v12, 0x83u, (int)MessageGuid);
        }
        goto LABEL_36;
      }
      if ( !i )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v12, 0x84u, (int)MessageGuid);
        }
        goto LABEL_35;
      }
      Interval.QuadPart = -2000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v17, 0x82u, (int)MessageGuid);
    }
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v9, 1024);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = 126;
LABEL_14:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v13, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
LABEL_35:
  v3 = -1073741630;
LABEL_36:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(MessageGuid) = v3;
    McTemplateK0pq_EtwWriteTransfer(
      UnbiasedInterruptTime,
      &USBXHCI_ETW_EVENT_CONTROLLER_SAVE_STATE_COMPLETE,
      v12,
      *(_QWORD *)(a1 + 8),
      MessageGuid);
  }
  return v3;
}
