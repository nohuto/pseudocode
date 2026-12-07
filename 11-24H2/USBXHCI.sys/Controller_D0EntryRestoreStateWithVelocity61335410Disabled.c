/*
 * XREFs of Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_InitializeDeviceNotificationRegister
 *     Controller_LogRestoreTimeout
 *     Debug_FreAssertMsg
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_I
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0EntryRestoreStateWithVelocity61335410Disabled(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int *v5; // rdi
  unsigned int *v6; // rbp
  __int16 Ulong; // ax
  ULONGLONG v8; // rcx
  __int64 v9; // r8
  USHORT v10; // r9
  ULONGLONG UnbiasedInterruptTime; // rsi
  int v12; // eax
  int v13; // edi
  __int16 v14; // ax
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  LARGE_INTEGER Interval; // [rsp+60h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  if ( *(_BYTE *)(a1 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      4878LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x81u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v4 = *(_QWORD *)(a1 + 88);
  v5 = *(unsigned int **)(v4 + 32);
  v6 = v5 + 1;
  Ulong = XilRegister_ReadUlong(v4, v5 + 1);
  if ( (Ulong & 1) != 0 )
  {
    if ( (Ulong & 0x100) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v10 = 131;
      goto LABEL_11;
    }
    if ( (Ulong & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v10 = 132;
      goto LABEL_11;
    }
    Controller_InitializeDeviceNotificationRegister(a1);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x85u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v12 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v5);
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v5, v12 | 0x200);
    if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
    {
      v13 = 500;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          4u,
          4u,
          0x86u,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          100);
      }
    }
    else
    {
      v13 = 20;
    }
    while ( 1 )
    {
      v14 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
      if ( (v14 & 0x400) != 0 )
      {
        break;
      }
      if ( (v14 & 0x200) == 0 )
      {
        v8 = KeQueryUnbiasedInterruptTime();
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v9, 0x88u, (int)MessageGuid);
        }
        v17 = 0;
        goto LABEL_39;
      }
      if ( !v13 )
      {
        v15 = KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime;
LABEL_31:
        Controller_LogRestoreTimeout(a1, v15 / 0x2710, v16);
        goto LABEL_38;
      }
      if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
      {
        v15 = KeQueryUnbiasedInterruptTime() - UnbiasedInterruptTime;
        if ( v15 >= 0xF4240 )
        {
          goto LABEL_31;
        }
      }
      Interval.QuadPart = -2000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      --v13;
    }
    KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v18, 0x87u, (int)MessageGuid);
    }
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v6, 1024);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = 130;
LABEL_11:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v10, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
LABEL_38:
  v17 = -1073741630;
LABEL_39:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(MessageGuid) = v17;
    McTemplateK0pq_EtwWriteTransfer(
      v8,
      &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_COMPLETE,
      v9,
      *(_QWORD *)(a1 + 8),
      MessageGuid);
  }
  if ( v17 < 0 )
  {
    ++*(_DWORD *)(a1 + 880);
    ++*(_DWORD *)(a1 + 1012);
    *(_BYTE *)(a1 + 872) = 1;
  }
  return (unsigned int)v17;
}
