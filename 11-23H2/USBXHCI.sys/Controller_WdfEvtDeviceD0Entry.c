/*
 * XREFs of Controller_WdfEvtDeviceD0Entry
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_D0Entry
 *     Controller_D0EntryRestoreState
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_InUseByDebugger
 *     Controller_ReportFatalErrorEx
 *     Controller_SetControllerGone
 *     Controller_UpdateIdleTimeoutOnControllerFDOD0Entry
 *     DeviceSlot_D0Entry
 *     DeviceSlot_D0EntryCleanupState
 *     DeviceSlot_DisableAllDeviceSlots
 *     Interrupter_D0Entry
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     Register_BiosHandoff
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     Register_D0Entry
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qLL
 *     WPP_RECORDER_SF_sds
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Controller_WdfEvtDeviceD0Entry(__int64 a1, unsigned int a2)
{
  char v4; // r12
  unsigned int v5; // esi
  __int64 v6; // rdi
  char v7; // r13
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  bool v13; // al
  __int64 v14; // rcx
  int v15; // eax
  int v16; // ebx
  unsigned __int64 v17; // r8
  unsigned int v18; // r15d
  bool v19; // zf
  char v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // eax
  USHORT v30; // r9
  __int64 v31; // rbx
  int v32; // eax
  __int64 v33; // rcx
  char v34; // dl
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  char v36[8]; // [rsp+28h] [rbp-60h]
  char v37[8]; // [rsp+30h] [rbp-58h]
  char v38[8]; // [rsp+38h] [rbp-50h]
  int v39; // [rsp+40h] [rbp-48h]
  __int64 v40; // [rsp+48h] [rbp-40h] BYREF
  int v41; // [rsp+50h] [rbp-38h]

  v4 = 0;
  v5 = 0;
  v6 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( *(_BYTE *)(v6 + 601) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v26,
        v27,
        v28,
        (int)MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c",
        3,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3104))(WdfDriverGlobals, a1);
  v39 = v8;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    *(_WORD *)v37 = *(unsigned __int8 *)(v6 + 468);
    *(_DWORD *)v36 = v8;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqh_EtwWriteTransfer(
      *(unsigned __int8 *)(v6 + 468),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_START,
      v9,
      *(_QWORD *)(v6 + 8),
      MessageGuid,
      *(_QWORD *)v36,
      *(_QWORD *)v37);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v38 = *(_DWORD *)(v6 + 420);
    *(_DWORD *)v37 = a2;
    WPP_RECORDER_SF_qLL(
      *(PVOID *)(v6 + 72),
      4u,
      4u,
      0x3Eu,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a1,
      *(_QWORD *)v37,
      *(_QWORD *)v38);
  }
  if ( (unsigned int)XilRegister_ReadUlong(*(_QWORD *)(v6 + 88), *(unsigned int **)(*(_QWORD *)(v6 + 88) + 24LL)) == -1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v6 + 72), 2u, 4u, 0x3Fu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    v16 = -1073741823;
    v7 = 1;
    goto LABEL_90;
  }
  if ( *(_DWORD *)(v6 + 464) && *(_QWORD *)(v6 + 848) && qword_1C0066B20 )
  {
    qword_1C0066B20();
  }
  if ( *(_DWORD *)(v6 + 420) != 2 )
  {
    goto LABEL_15;
  }
  v12 = *(_QWORD *)(v6 + 424);
  v13 = v12 && *(_DWORD *)(v12 + 584) == 4;
  v14 = *(_QWORD *)(v6 + 88);
  if ( v13 )
  {
    v29 = Register_ControllerStop(v14);
    if ( v29 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v36 = v29;
      WPP_RECORDER_SF_d(
        *(PVOID *)(v6 + 72),
        2u,
        4u,
        0x40u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)v36);
    }
LABEL_13:
    DeviceSlot_D0EntryCleanupState(*(_QWORD *)(v6 + 136), a2, v11);
    v15 = Register_ControllerReset(*(_QWORD *)(v6 + 88), 0);
    v16 = v15;
    if ( v15 >= 0 )
    {
      v4 = 1;
LABEL_15:
      if ( !*(_BYTE *)(v6 + 440) )
      {
        *(_DWORD *)(v6 + 444) = KeQueryTimeIncrement();
        v17 = ((unsigned int)(**(_DWORD **)(*(_QWORD *)(v6 + 88) + 40LL) + 1) >> 3) & 0x7FF;
        _InterlockedExchange64(
          (volatile __int64 *)(v6 + 432),
          (v17 >> 11) | (((signed __int64)(SharedUserData.TickCountQuad * *(unsigned int *)(v6 + 444)) / 10000 - v17) << 21));
        *(_BYTE *)(v6 + 440) = 1;
      }
      Controller_ExecuteHSICDisconnectInU3Workaround(v6, 1);
      if ( (_mm_srli_si128(*(__m128i *)(v6 + 336), 8).m128i_u8[0] & 1) != 0 )
      {
        Controller_ExecuteKBLPowerTransitionWorkaround((__int64 *)v6, 1);
      }
      v18 = 1;
      v5 = 5;
      v19 = 0;
      do
      {
        if ( v19
          || (*(_QWORD *)(v6 + 336) & 2) != 0
          || a2 == 5
          || *(_BYTE *)(v6 + 396)
          || *(_DWORD *)(v6 + 420) == 2
          || (_mm_srli_si128(*(__m128i *)(v6 + 336), 8).m128i_u8[0] & 8) != 0
          && Controller_InUseByDebugger((_QWORD *)v6) )
        {
          v20 = 0;
        }
        else
        {
          v31 = *(_QWORD *)(v6 + 88);
          Register_SetClearSSICPortUnused(v31, 0);
          Register_SaveRestoreCHTNonArchitecturalRegisters(v31, 0);
          v20 = 1;
        }
        v15 = Interrupter_D0Entry(*(_QWORD *)(v6 + 128), a2, v20);
        v16 = v15;
        if ( v15 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_90;
          }
          v30 = 67;
          goto LABEL_89;
        }
        v15 = DeviceSlot_D0Entry(*(_QWORD *)(v6 + 136), a2);
        v16 = v15;
        if ( v15 < 0 )
        {
          v5 = 6;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_90;
          }
          v30 = 68;
          goto LABEL_89;
        }
        v15 = Command_D0Entry(*(_QWORD *)(v6 + 144), a2, v11, v21);
        v16 = v15;
        if ( v15 < 0 )
        {
          v5 = 7;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_90;
          }
          v30 = 69;
          goto LABEL_89;
        }
        if ( a2 == 5 || v18 == 2 || *(_DWORD *)(v6 + 420) == 2 )
        {
          break;
        }
        if ( (*(_QWORD *)(v6 + 336) & 2) != 0
          || *(_BYTE *)(v6 + 396)
          || (_mm_srli_si128(*(__m128i *)(v6 + 336), 8).m128i_u8[0] & 8) != 0
          && Controller_InUseByDebugger((_QWORD *)v6) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(v6 + 72),
              4u,
              4u,
              0x47u,
              (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
          }
        }
        else
        {
          v32 = Controller_D0EntryRestoreState(v6, v10, v11);
          if ( v32 >= 0 )
          {
            break;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v36 = v32;
            WPP_RECORDER_SF_d(
              *(PVOID *)(v6 + 72),
              4u,
              4u,
              0x46u,
              (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
              *(_QWORD *)v36);
          }
          Controller_HwVerifierBreakIfEnabled(
            v6,
            0LL,
            0LL,
            0x400000LL,
            "Controller restore state operation failed",
            0LL,
            0LL);
        }
        DeviceSlot_D0EntryCleanupState(*(_QWORD *)(v6 + 136), a2, v11);
        v15 = Register_ControllerReset(*(_QWORD *)(v6 + 88), 0);
        v16 = v15;
        if ( v15 < 0 )
        {
          v5 = 11;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_90;
          }
          v30 = 72;
          goto LABEL_89;
        }
        ++v18;
        v4 = 1;
        v19 = v18 == 2;
      }
      while ( v18 <= 2 );
      v15 = Register_D0Entry(*(_QWORD *)(v6 + 88));
      v16 = v15;
      if ( v15 < 0 )
      {
        v5 = 1;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_90;
        }
        v30 = 73;
      }
      else
      {
        v15 = RootHub_D0Entry(*(_QWORD *)(v6 + 152));
        v16 = v15;
        if ( v15 >= 0 )
        {
          *(_DWORD *)(v6 + 392) = 1;
          if ( v4 == 1 )
          {
            v22 = *(_QWORD *)(v6 + 8);
            v41 = 0;
            v40 = 12LL;
            ((void (__fastcall *)(__int64, __int64, __int64 *))qword_1C00667F8)(UcxDriverGlobals, v22, &v40);
          }
          Controller_UpdateIdleTimeoutOnControllerFDOD0Entry(v6);
          if ( *(_DWORD *)(v6 + 420) <= 2u )
          {
            *(_DWORD *)(v6 + 420) = 7;
          }
          goto LABEL_38;
        }
        v5 = 13;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_90;
        }
        v30 = 74;
      }
      goto LABEL_89;
    }
    v5 = 11;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = 66;
      goto LABEL_89;
    }
    goto LABEL_90;
  }
  v15 = Register_BiosHandoff(v14);
  v16 = v15;
  if ( v15 >= 0 )
  {
    goto LABEL_13;
  }
  v5 = 10;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v30 = 65;
LABEL_89:
    *(_DWORD *)v36 = v15;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v6 + 72),
      2u,
      4u,
      v30,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      *(_QWORD *)v36);
  }
LABEL_90:
  DeviceSlot_DisableAllDeviceSlots(*(_QWORD *)(v6 + 136), v10, v11);
  v33 = v6;
  if ( v7 )
  {
    v34 = 1;
  }
  else
  {
    Controller_ReportFatalErrorEx(v6, 0, 4124, v5, v16, 0LL, 0LL, 0LL);
    v34 = 0;
    v33 = v6;
  }
  Controller_SetControllerGone(v33, v34);
LABEL_38:
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    *(_DWORD *)v37 = v16;
    *(_DWORD *)v36 = v39;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v23,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_ENTRY_COMPLETE,
      v24,
      *(_QWORD *)(v6 + 8),
      MessageGuid,
      *(_QWORD *)v36,
      *(_QWORD *)v37);
  }
  return (unsigned int)v16;
}
