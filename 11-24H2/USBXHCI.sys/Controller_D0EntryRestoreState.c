/*
 * XREFs of Controller_D0EntryRestoreState
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0Entry
 * Callees:
 *     Controller_LogRestoreTimeout
 *     Debug_FreAssertMsg
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_I
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

__int64 __fastcall Controller_D0EntryRestoreState(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  unsigned int v5; // r14d
  _EX_TIMER *Timer; // r12
  __int64 v7; // rcx
  unsigned int *v8; // rsi
  int Ulong; // eax
  __int64 v10; // r8
  int v11; // ebx
  _DWORD *v12; // rax
  int v13; // esi
  _DWORD *v14; // rcx
  ULONGLONG UnbiasedInterruptTime; // r13
  int v17; // eax
  int v18; // r15d
  ULONGLONG v19; // rsi
  int v20; // eax
  unsigned __int64 v21; // rsi
  LARGE_INTEGER v22; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  unsigned __int64 v24; // [rsp+28h] [rbp-50h]
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+8h] BYREF
  unsigned int *v26; // [rsp+88h] [rbp+10h]

  Interval.QuadPart = 0LL;
  if ( *(_BYTE *)(a1 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      4582LL);
  }
  v4 = 0;
  v5 = 0;
  Timer = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x79u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_START, a3, *(_QWORD *)(a1 + 8));
  }
  v7 = *(_QWORD *)(a1 + 88);
  v8 = *(unsigned int **)(v7 + 32);
  v26 = v8 + 1;
  Ulong = XilRegister_ReadUlong(v7, v8 + 1);
  v11 = Ulong;
  if ( (Ulong & 1) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Au, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    ++*(_DWORD *)(a1 + 884);
    v4 = 1;
    ++*(_DWORD *)(a1 + 1016);
    *(_BYTE *)(a1 + 872) = 1;
    goto LABEL_12;
  }
  if ( (Ulong & 0x100) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Bu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    ++*(_DWORD *)(a1 + 888);
    v4 = 2;
    ++*(_DWORD *)(a1 + 1020);
LABEL_23:
    *(_BYTE *)(a1 + 872) = 1;
LABEL_12:
    v12 = (_DWORD *)(a1 + 1168);
    v13 = -1073741630;
    v14 = (_DWORD *)(a1 + 1168);
LABEL_13:
    *v14 = *v12 + 1;
    goto LABEL_14;
  }
  if ( (Ulong & 0x200) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x7Cu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    ++*(_DWORD *)(a1 + 892);
    v4 = 3;
    ++*(_DWORD *)(a1 + 1024);
    goto LABEL_23;
  }
  XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + 20LL), 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0x7Du, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v17 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v8);
  XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v8, v17 | 0x200);
  if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
  {
    v18 = *(_DWORD *)(a1 + 1168) < 3u ? 500 : 40;
  }
  else
  {
    v18 = 20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 72), 4u, 4u, 0x7Eu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids, v18);
  }
  while ( 1 )
  {
    v19 = KeQueryUnbiasedInterruptTime();
    v20 = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v26);
    v11 = v20;
    if ( (v20 & 0x400) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = (v19 - UnbiasedInterruptTime) / 0x2710;
        WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 2u, v10, 0x7Fu, (int)Timeout);
      }
      v11 = 1024;
      XilRegister_WriteUlong(*(_QWORD *)(a1 + 88), v26, 1024);
      ++*(_DWORD *)(a1 + 896);
      v4 = 4;
      ++*(_DWORD *)(a1 + 1028);
LABEL_59:
      v13 = -1073741630;
LABEL_60:
      *(_BYTE *)(a1 + 872) = 1;
      goto LABEL_61;
    }
    if ( (v20 & 0x200) == 0 )
    {
      break;
    }
    if ( v5 == v18 )
    {
      Controller_LogRestoreTimeout(a1, (v19 - UnbiasedInterruptTime) / 0x2710, v10);
      v13 = -1073741630;
      if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
      {
        ++*(_DWORD *)(a1 + 900);
        v4 = 5;
        ++*(_DWORD *)(a1 + 1032);
      }
      else
      {
        ++*(_DWORD *)(a1 + 908);
        v4 = 7;
        ++*(_DWORD *)(a1 + 1040);
      }
      goto LABEL_60;
    }
    if ( (*(_QWORD *)(a1 + 744) & 0x40000000LL) != 0 )
    {
      v21 = v19 - UnbiasedInterruptTime;
      if ( v21 >= 0xF4240 )
      {
        Controller_LogRestoreTimeout(a1, v21 / 0x2710, v10);
        ++*(_DWORD *)(a1 + 904);
        v4 = 6;
        ++*(_DWORD *)(a1 + 1036);
        goto LABEL_59;
      }
    }
    v22.QuadPart = v5 < 0x14 ? -2000LL : -10000LL;
    Interval = v22;
    if ( !Timer )
    {
      Timer = ExAllocateTimer(0LL, 0LL, 4u);
      if ( !Timer )
      {
        KeDelayExecutionThread(0, 0, &Interval);
        goto LABEL_45;
      }
      v22 = Interval;
    }
    ExSetTimer(Timer, v22.QuadPart, 0LL, 0LL);
    KeWaitForSingleObject(Timer, Executive, 0, 0, 0LL);
LABEL_45:
    ++v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v24 = (v19 - UnbiasedInterruptTime) / 0xA;
    WPP_RECORDER_SF_I(*(PVOID *)(a1 + 72), 4u, v10, 0x80u, (int)Timeout);
  }
  if ( v5 > 0x14 )
  {
    ++*(_DWORD *)(a1 + 984);
    ++*(_DWORD *)(a1 + 1112);
    *(_BYTE *)(a1 + 872) = 1;
    if ( v5 > *(_DWORD *)(a1 + 1004) )
    {
      *(_DWORD *)(a1 + 1004) = v5;
    }
  }
  v13 = 0;
LABEL_61:
  if ( Timer )
  {
    ExDeleteTimer(Timer, 1u, 0, 0LL);
  }
  v12 = (_DWORD *)(a1 + 1168);
  v14 = (_DWORD *)(a1 + 1168);
  if ( v13 < 0 )
  {
    goto LABEL_13;
  }
  *v12 = 0;
LABEL_14:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v24) = v4;
    LODWORD(Timeout) = v13;
    McTemplateK0pqqq_EtwWriteTransfer(
      (__int64)v14,
      &USBXHCI_ETW_EVENT_CONTROLLER_RESTORE_STATE_COMPLETE_V1,
      v10,
      *(_QWORD *)(a1 + 8),
      Timeout,
      v24,
      v11);
  }
  if ( v13 < 0 )
  {
    ++*(_DWORD *)(a1 + 880);
    ++*(_DWORD *)(a1 + 1012);
    *(_BYTE *)(a1 + 872) = 1;
  }
  return (unsigned int)v13;
}
