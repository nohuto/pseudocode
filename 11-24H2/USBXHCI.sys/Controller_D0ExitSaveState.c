/*
 * XREFs of Controller_D0ExitSaveState
 * Callers:
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     Debug_FreAssertMsg
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     Register_WriteSecureMmio
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_I
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0ExitSaveState(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rcx
  unsigned int *v6; // rsi
  unsigned int *v7; // r14
  __int16 Ulong; // ax
  __int64 v9; // rcx
  __int64 v10; // r8
  USHORT v11; // r9
  ULONGLONG UnbiasedInterruptTime; // rbp
  int v13; // eax
  __int64 v14; // rcx
  int v15; // eax
  int i; // esi
  __int16 v17; // ax
  ULONGLONG v18; // rax
  void *v19; // rcx
  ULONGLONG v20; // rax
  void *v21; // rcx
  ULONGLONG v22; // rax
  __int64 v23; // r8
  void *v24; // rcx
  __int64 v25; // r9
  signed __int32 v27[8]; // [rsp+0h] [rbp-58h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  char v29[8]; // [rsp+28h] [rbp-30h]
  int v30; // [rsp+60h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+68h] [rbp+10h] BYREF

  v3 = 0;
  Interval.QuadPart = 0LL;
  if ( *(_BYTE *)(a1 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      5889LL);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x9Cu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_SAVE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(unsigned int **)(v5 + 32);
  v7 = v6 + 1;
  Ulong = XilRegister_ReadUlong(v5, v6 + 1);
  if ( (Ulong & 1) != 0 )
  {
    if ( (Ulong & 0x100) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v11 = 158;
      goto LABEL_11;
    }
    if ( (Ulong & 0x200) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_35;
      }
      v11 = 159;
      goto LABEL_11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xA0u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v13 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v6);
    v14 = *(_QWORD *)(a1 + 88);
    v15 = v13 | 0x100;
    v30 = v15;
    if ( *(_BYTE *)(*(_QWORD *)(v14 + 8) + 1161LL) )
    {
      Register_WriteSecureMmio(v14, (__int64)v6, 2u, &v30);
    }
    else
    {
      *v6 = v15;
      _InterlockedOr(v27, 0);
    }
    for ( i = 20; ; --i )
    {
      v17 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v7);
      if ( (v17 & 0x400) != 0 )
      {
        break;
      }
      if ( (v17 & 0x100) == 0 )
      {
        v20 = KeQueryUnbiasedInterruptTime();
        v9 = v20;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v21 = *(void **)(a1 + 72);
          *(_QWORD *)v29 = (v20 - UnbiasedInterruptTime) / 0xA;
          WPP_RECORDER_SF_I(v21, 4u, v10, 0xA2u, (int)MessageGuid);
        }
        goto LABEL_36;
      }
      if ( !i )
      {
        v18 = KeQueryUnbiasedInterruptTime();
        v9 = v18;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v19 = *(void **)(a1 + 72);
          *(_QWORD *)v29 = (v18 - UnbiasedInterruptTime) / 0x2710;
          WPP_RECORDER_SF_I(v19, 2u, v10, 0xA3u, (int)MessageGuid);
        }
        goto LABEL_35;
      }
      Interval.QuadPart = -2000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v22 = KeQueryUnbiasedInterruptTime();
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = *(void **)(a1 + 72);
      *(_QWORD *)v29 = (v22 - UnbiasedInterruptTime) / 0x2710;
      WPP_RECORDER_SF_I(v24, 2u, v23, 0xA1u, (int)MessageGuid);
    }
    XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v7, 1024);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 157;
LABEL_11:
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, v11, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
LABEL_35:
  v3 = -1073741630;
LABEL_36:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 8);
    LODWORD(MessageGuid) = v3;
    McTemplateK0pq_EtwWriteTransfer(v9, &USBXHCI_ETW_EVENT_CONTROLLER_SAVE_STATE_COMPLETE, v10, v25, MessageGuid);
  }
  return v3;
}
