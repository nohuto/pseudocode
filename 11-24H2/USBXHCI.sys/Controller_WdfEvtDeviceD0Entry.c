/*
 * XREFs of Controller_WdfEvtDeviceD0Entry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_D0Entry
 *     Controller_AttemptControllerPnpReenumeration
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_D0EntryRestoreState
 *     Controller_D0EntryRestoreStateWithVelocity61335410Disabled
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_GetPreProcessedSystemPowerAction
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_InUseByDebugger
 *     Controller_LogDiagnosticsOnD0Entry
 *     Controller_ReportFatalErrorEx
 *     Controller_SetControllerGone
 *     Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 *     Debug_FreAssertMsg
 *     DeviceSlot_D0Entry
 *     DeviceSlot_D0EntryCleanupState
 *     DeviceSlot_DisableAllDeviceSlots
 *     Etw_ReportFatalError
 *     Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline
 *     Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline
 *     Feature_CRSTI__private_IsEnabledDeviceUsageNoInline
 *     Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_D0Entry
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_D0Entry
 *     Register_D0EntryPreRestoreState
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Controller_WdfEvtDeviceD0Entry(__int64 a1, int a2)
{
  unsigned int v4; // r13d
  __int64 v5; // rbx
  int PreProcessedSystemPowerAction; // eax
  __int64 v7; // rcx
  int v8; // edi
  unsigned int *v9; // r12
  unsigned int v10; // edi
  int v11; // edi
  _EX_TIMER *Timer; // rax
  unsigned int v13; // edx
  __int64 v14; // rax
  bool v15; // zf
  char v16; // al
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r12d
  int v20; // eax
  int v21; // eax
  USHORT v22; // r9
  unsigned __int64 v23; // r8
  unsigned int i; // r12d
  int v25; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  char v27; // cl
  char v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // eax
  int v32; // eax
  unsigned __int8 v33; // cl
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-88h]
  char v39[8]; // [rsp+28h] [rbp-80h]
  __int64 v40; // [rsp+30h] [rbp-78h]
  char v42; // [rsp+44h] [rbp-64h]
  char v43; // [rsp+45h] [rbp-63h]
  unsigned __int8 v44; // [rsp+48h] [rbp-60h]
  int v45; // [rsp+4Ch] [rbp-5Ch]
  _EX_TIMER *Object; // [rsp+50h] [rbp-58h]
  int v47; // [rsp+58h] [rbp-50h]
  __int64 v48; // [rsp+60h] [rbp-48h]
  int v49; // [rsp+68h] [rbp-40h] BYREF
  __int64 v50; // [rsp+6Ch] [rbp-3Ch]

  v43 = 0;
  v4 = 0;
  v48 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          a1,
          off_14006F2C0);
  Object = 0LL;
  v44 = 0;
  v5 = *(_QWORD *)(v48 + 8);
  if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_WORD *)(v5 + 17) = 0;
  }
  if ( *(_BYTE *)(v5 + 1161) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
      2216LL);
  }
  Controller_LogDiagnosticsOnD0Entry(a1, a2);
  v42 = 0;
  v47 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  PreProcessedSystemPowerAction = Controller_GetPreProcessedSystemPowerAction(v5);
  v7 = *(_QWORD *)(v5 + 88);
  v8 = PreProcessedSystemPowerAction;
  v45 = PreProcessedSystemPowerAction;
  v9 = *(unsigned int **)(v7 + 24);
  if ( (unsigned int)XilRegister_ReadUlong(v7, v9) == -1 )
  {
    v10 = 0;
    if ( !(unsigned int)Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x45u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      }
      v42 = 1;
      v11 = -1073741823;
      goto LABEL_115;
    }
    if ( (*(_DWORD *)(v48 + 28) & 0x10) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x40u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      }
      v42 = 1;
      v11 = -1073741130;
      goto LABEL_115;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x41u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    Timer = ExAllocateTimer(0LL, 0LL, 4u);
    Object = Timer;
    if ( !Timer )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x42u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      }
      v42 = 1;
      v11 = -1073741670;
      goto LABEL_115;
    }
    while ( 1 )
    {
      ExSetTimer(Timer, -100000LL, 0LL, 0LL);
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
      ++v10;
      if ( (unsigned int)XilRegister_ReadUlong(*(_QWORD *)(v5 + 88), v9) != -1 )
      {
        break;
      }
      if ( v10 >= 0x32 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x43u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
        v42 = 1;
        v11 = -1073741632;
        goto LABEL_115;
      }
      Timer = Object;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_D(
        *(PVOID *)(v5 + 72),
        2u,
        4u,
        0x44u,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        v10);
    }
    if ( *(_DWORD *)(v5 + 644) == 1 )
    {
      v13 = *(unsigned __int16 *)(v5 + 652) | (*(unsigned __int16 *)(v5 + 648) << 16);
    }
    else
    {
      v13 = 0;
    }
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "USBXHCI.SYS",
      v13,
      v10,
      (__int64)"Controller Gone Recovery - D0 Entry - LengthVersion register returning all Fs recovered after retries");
    v8 = v45;
  }
  if ( *(_DWORD *)(v5 + 864) && *(_QWORD *)(v5 + 1416) && qword_14006FD70 )
  {
    qword_14006FD70();
  }
  if ( v8 != 2 )
  {
LABEL_54:
    if ( !*(_BYTE *)(v5 + 840) )
    {
      *(_DWORD *)(v5 + 844) = KeQueryTimeIncrement();
      v23 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v5 + 88) + 40LL) + 1) >> 3) & 0x7FF;
      _InterlockedExchange64(
        (volatile __int64 *)(v5 + 832),
        (v23 >> 11) | (((signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v5 + 844)) / 10000 - v23) << 21));
      *(_BYTE *)(v5 + 840) = 1;
    }
    Controller_ExecuteHSICDisconnectInU3Workaround(v5, 1);
    if ( (*(_QWORD *)(v5 + 744) & 1) != 0 )
    {
      Controller_ExecuteKBLPowerTransitionWorkaround((__int64 *)v5, 1);
    }
    for ( i = 1; ; ++i )
    {
      if ( i > 2 )
      {
        goto LABEL_98;
      }
      if ( i == 2 || (*(_QWORD *)(v5 + 736) & 2) != 0 )
      {
        break;
      }
      v25 = a2;
      if ( *(_BYTE *)(v5 + 796)
        || a2 == 5
        || (unsigned int)Controller_GetPreProcessedSystemPowerAction(v5) == 2
        || (*(_QWORD *)(v5 + 744) & 8) != 0 && Controller_InUseByDebugger((_QWORD *)v5) )
      {
        goto LABEL_71;
      }
      Register_D0EntryPreRestoreState(*(_QWORD *)(v5 + 88));
      IsEnabledDeviceUsageNoInline = Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline();
      v27 = v44;
      v28 = 1;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v27 = 1;
      }
      v44 = v27;
LABEL_72:
      v11 = Interrupter_D0Entry(*(_QWORD *)(v5 + 128), v25, v28);
      if ( v11 < 0 )
      {
        v4 = 5;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v22 = 73;
LABEL_107:
          *(_DWORD *)v39 = v11;
          goto LABEL_52;
        }
        goto LABEL_115;
      }
      v11 = DeviceSlot_D0Entry(*(_QWORD *)(v5 + 136), a2);
      if ( v11 < 0 )
      {
        v4 = 6;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        v22 = 74;
        goto LABEL_107;
      }
      v21 = Command_D0Entry(*(_QWORD *)(v5 + 144), a2);
      v11 = v21;
      if ( v21 < 0 )
      {
        v4 = 7;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        v22 = 75;
        goto LABEL_51;
      }
      if ( i == 2 || a2 == 5 || v45 == 2 )
      {
        goto LABEL_98;
      }
      if ( (*(_QWORD *)(v5 + 736) & 2) != 0
        || *(_BYTE *)(v5 + 796)
        || (unsigned int)Controller_GetPreProcessedSystemPowerAction(v5) == 2
        || (*(_QWORD *)(v5 + 744) & 8) != 0 && Controller_InUseByDebugger((_QWORD *)v5) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 4u, 4u, 0x4Du, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
      }
      else
      {
        if ( (unsigned int)Feature_CRSTI__private_IsEnabledDeviceUsageNoInline() )
        {
          v31 = Controller_D0EntryRestoreState(v5, v29, v30);
        }
        else
        {
          v31 = Controller_D0EntryRestoreStateWithVelocity61335410Disabled(v5, v29, v30);
        }
        if ( v31 >= 0 )
        {
          if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() )
          {
            v44 = 0;
          }
LABEL_98:
          v11 = Register_D0Entry(*(_QWORD *)(v5 + 88));
          if ( v11 < 0 )
          {
            v4 = 1;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_115;
            }
            v22 = 79;
            goto LABEL_107;
          }
          v21 = RootHub_D0Entry(*(_QWORD *)(v5 + 152));
          v11 = v21;
          if ( v21 >= 0 )
          {
            *(_DWORD *)(v5 + 792) = 1;
            if ( v43 == 1 )
            {
              v34 = *(_QWORD *)(v5 + 8);
              v50 = 0LL;
              v49 = 12;
              ((void (__fastcall *)(__int64, __int64, int *))qword_14006FDF8)(UcxDriverGlobals, v34, &v49);
            }
            goto LABEL_115;
          }
          v4 = 13;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_115;
          }
          v22 = 80;
LABEL_51:
          *(_DWORD *)v39 = v21;
LABEL_52:
          WPP_RECORDER_SF_d(
            *(PVOID *)(v5 + 72),
            2u,
            4u,
            v22,
            (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
            *(_QWORD *)v39);
          goto LABEL_115;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v39 = v31;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v5 + 72),
            4u,
            4u,
            0x4Cu,
            (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
            *(_QWORD *)v39);
        }
        Controller_HwVerifierBreakIfEnabled(
          v5,
          0LL,
          0LL,
          0x400000LL,
          "Controller restore state operation failed",
          0LL,
          0LL);
      }
      DeviceSlot_D0EntryCleanupState(*(_QWORD *)(v5 + 136), a2);
      v32 = Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline();
      v33 = v44;
      if ( v32 )
      {
        v33 = 0;
      }
      v44 = v33;
      v21 = Register_ControllerReset(*(_QWORD *)(v5 + 88), 0);
      v11 = v21;
      if ( v21 < 0 )
      {
        v4 = 11;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_115;
        }
        v22 = 78;
        goto LABEL_51;
      }
      v43 = 1;
    }
    v25 = a2;
LABEL_71:
    v28 = 0;
    goto LABEL_72;
  }
  v14 = *(_QWORD *)(v5 + 824);
  if ( !v14 || (v15 = *(_DWORD *)(v14 + 584) == 4, v16 = 1, !v15) )
  {
    v16 = 0;
  }
  v17 = *(_QWORD *)(v5 + 88);
  if ( v16 )
  {
    v18 = Register_ControllerStop(v17);
    if ( v18 < 0 )
    {
      v4 = 9;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v39 = v18;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          2u,
          4u,
          0x46u,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          *(_QWORD *)v39);
      }
    }
    goto LABEL_45;
  }
  v21 = Register_BiosHandoff(v17);
  v11 = v21;
  if ( v21 >= 0 )
  {
LABEL_45:
    v19 = a2;
    DeviceSlot_D0EntryCleanupState(*(_QWORD *)(v5 + 136), a2);
    v20 = Register_ControllerReset(*(_QWORD *)(v5 + 88), 0);
    v11 = v20;
    if ( v20 < 0 )
    {
      v4 = 11;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v39 = v20;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          2u,
          4u,
          0x48u,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          *(_QWORD *)v39);
      }
      goto LABEL_116;
    }
    v43 = 1;
    goto LABEL_54;
  }
  v4 = 10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = 71;
    goto LABEL_51;
  }
LABEL_115:
  v19 = a2;
LABEL_116:
  if ( (unsigned int)Feature_ACRODERRRAF__private_IsEnabledDeviceUsageNoInline() && Object )
  {
    ExDeleteTimer(Object, 0, 0, 0LL);
  }
  if ( v11 < 0 )
  {
    DeviceSlot_DisableAllDeviceSlots(*(_QWORD *)(v5 + 136));
    if ( v42 )
    {
      if ( (*(_DWORD *)(v48 + 28) & 0x10) == 0 )
      {
        Etw_ReportFatalError(v4, v5, 0, 4150, v4, v11);
      }
      Controller_SetControllerGone(v5, 1, 1);
      if ( (unsigned int)Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline()
        && *(_WORD *)(v5 + 648) != 0x8086
        && (*(_DWORD *)(v48 + 28) & 0x10) == 0 )
      {
        Controller_AttemptControllerPnpReenumeration(v5);
      }
    }
    else
    {
      if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline()
        && _bittest64((const signed __int64 *)(v5 + 744), 0x1Fu) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 4u, 4u, 0x51u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
        if ( v4 - 9 > 2 )
        {
          Controller_AttemptPowerOnSequenceDuringRecovery(v5, v44);
        }
      }
      Controller_ReportFatalErrorEx(v5, 0, 4124, v4, v11, 0LL, 0LL, 0LL);
      Controller_SetControllerGone(v5, 0, 2);
    }
  }
  else
  {
    Controller_UpdateIdleTimeoutOnControllerFDOD0Entry(v5);
    *(_DWORD *)(v5 + 820) = 7;
    if ( (unsigned int)Feature_ACPRODF__private_IsEnabledDeviceUsageNoInline() && *(_WORD *)(v5 + 648) != 0x8086 )
    {
      Controller_UpdateControllerPnpReenumerationAttemptedOnD0Entry(v5, v19);
    }
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v40) = v11;
    *(_DWORD *)v39 = v47;
    LODWORD(Timeout) = v19;
    McTemplateK0pqqq_EtwWriteTransfer(
      v35,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_COMPLETE,
      v36,
      *(_QWORD *)(v5 + 8),
      Timeout,
      *(_QWORD *)v39,
      v40);
  }
  return (unsigned int)v11;
}
