/*
 * XREFs of Controller_D0EntryRestoreState
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0EntryRestoreState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int *v7; // r14
  unsigned int *v8; // rbp
  __int16 Ulong; // ax
  ULONGLONG UnbiasedInterruptTime; // rcx
  __int64 v11; // r8
  USHORT v12; // r9
  int v13; // ebx
  int v14; // eax
  __int16 v15; // ax
  int v16; // ebx
  __int64 v17; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  if ( *(_BYTE *)(a1 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        a3,
        v5,
        (int)MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        239,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x6Du, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v6 = *(_QWORD *)(a1 + 88);
  v7 = *(unsigned int **)(v6 + 32);
  v8 = v7 + 1;
  Ulong = XilRegister_ReadUlong(v6, v7 + 1);
  if ( (Ulong & 1) != 0 )
  {
    if ( (Ulong & 0x100) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_36;
      }
      v12 = 111;
      goto LABEL_14;
    }
    if ( (Ulong & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_36;
      }
      v12 = 112;
      goto LABEL_14;
    }
    v13 = 20;
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 20LL), 2);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x71u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    KeQueryUnbiasedInterruptTime();
    v14 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v7);
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v7, v14 | 0x200);
    while ( 1 )
    {
      v15 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v8);
      if ( (v15 & 0x400) != 0 )
      {
        break;
      }
      if ( (v15 & 0x200) == 0 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v11, 0x73u, (int)MessageGuid);
        }
        v16 = 0;
        goto LABEL_37;
      }
      if ( !v13 )
      {
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v11, 0x74u, (int)MessageGuid);
        }
        goto LABEL_36;
      }
      Interval.QuadPart = -2000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      --v13;
    }
    KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v17, 0x72u, (int)MessageGuid);
    }
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v8, 1024);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 110;
LABEL_14:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v12, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
LABEL_36:
  v16 = -1073741630;
LABEL_37:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(MessageGuid) = v16;
    McTemplateK0pq_EtwWriteTransfer(
      UnbiasedInterruptTime,
      &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_COMPLETE,
      v11,
      *(_QWORD *)(a1 + 8),
      MessageGuid);
  }
  if ( v16 < 0 )
  {
    ++*(_DWORD *)(a1 + 480);
    ++*(_DWORD *)(a1 + 524);
    *(_BYTE *)(a1 + 472) = 1;
  }
  return (unsigned int)v16;
}
