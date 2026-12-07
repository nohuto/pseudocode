/*
 * XREFs of Command_WdfEvtWatchdogTimerFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Command_InternalSendCommand
 *     Command_ProcessCrbCompletion
 *     Command_StartCommandWatchdogTimer
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     Debug_FreAssertMsg
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLd
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_WriteDoorbell
 *     XilRegister_ReadUlong64
 *     XilRegister_WriteUlong64
 */

void __fastcall Command_WdfEvtWatchdogTimerFunction(__int64 a1)
{
  __int64 v1; // rax
  int v2; // esi
  __int64 v3; // rdi
  char IsControllerAccessible; // bl
  bool v5; // r12
  unsigned __int8 v6; // r13
  __int64 v7; // rcx
  int v8; // r15d
  int v9; // r14d
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 Ulong64; // rax
  bool v14; // zf
  __int64 v15; // rdx
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  USHORT v20; // r9
  UCHAR v21; // dl
  __int64 v22; // rcx
  _QWORD *v23; // rax
  int v24; // edx
  __int64 v25; // rdx
  __int128 *v26; // rdx
  _OWORD ***v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rax
  char *v34; // rcx
  char **v35; // rcx
  char *v36; // rax
  char *v37; // rdx
  char *v38; // rdx
  char **v39; // rcx
  char *v40; // rax
  char *v41; // rdx
  char *v42; // rdx
  unsigned int v43; // ebx
  __int64 v44; // rax
  unsigned int v45; // edx
  int MessageGuid; // [rsp+20h] [rbp-50h]
  char v47[8]; // [rsp+28h] [rbp-48h]
  char v48[8]; // [rsp+28h] [rbp-48h]
  char v49[8]; // [rsp+30h] [rbp-40h]
  char v50; // [rsp+40h] [rbp-30h]
  char v51; // [rsp+41h] [rbp-2Fh]
  char v52; // [rsp+42h] [rbp-2Eh] BYREF
  bool v53; // [rsp+43h] [rbp-2Dh] BYREF
  int v54; // [rsp+44h] [rbp-2Ch]
  char v55[8]; // [rsp+48h] [rbp-28h] BYREF
  char *v56; // [rsp+50h] [rbp-20h]
  __int128 v57; // [rsp+58h] [rbp-18h] BYREF
  char v58; // [rsp+B8h] [rbp+48h]
  unsigned __int8 v59; // [rsp+C0h] [rbp+50h]
  char v60; // [rsp+C8h] [rbp+58h]

  v57 = 0LL;
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2568))(WdfDriverGlobals, a1);
  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v1,
         off_14006F0B8);
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 8) + 1161LL) && KeGetCurrentIrql() )
  {
    Debug_FreAssertMsg(
      "Code Path Requires Passive Level",
      0LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
      1063LL);
  }
  if ( !KeGetCurrentIrql() )
  {
    Command_StartCommandWatchdogTimer(v3);
  }
  IsControllerAccessible = Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8));
  v58 = IsControllerAccessible;
  v50 = 0;
  v56 = v55;
  v5 = 0;
  v60 = 0;
  *(_QWORD *)v55 = v55;
  v6 = 0;
  v7 = *(_QWORD *)(v3 + 112);
  v51 = 0;
  v8 = 0;
  v52 = 0;
  v59 = 0;
  v53 = 0;
  v54 = 0;
  DynamicLock_Acquire(v7);
  v9 = 0;
  if ( !IsControllerAccessible )
  {
    v50 = 0;
    v60 = 0;
    v59 = 0;
    goto LABEL_94;
  }
  if ( *(_DWORD *)(v3 + 36) != 1 )
  {
    goto LABEL_80;
  }
  v10 = *(_QWORD *)(v3 + 80);
  if ( v10 == v3 + 80 )
  {
    goto LABEL_78;
  }
  if ( *(_BYTE *)(v3 + 136) )
  {
    XilCommand_SendQueryIsRingRunningRequest(v3 + 136, &v53, &v52);
    LOBYTE(v2) = v52;
    v5 = v53;
    v51 = v52;
  }
  else
  {
    v51 = 0;
    Ulong64 = XilRegister_ReadUlong64(
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 168) + 8LL) + 88LL),
                *(_QWORD *)(v3 + 176));
    if ( Ulong64 == -1 )
    {
      LOBYTE(v2) = 1;
      v51 = 1;
    }
    else
    {
      v5 = (Ulong64 & 8) != 0;
    }
  }
  if ( *(int *)(v10 + 56) > 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qd(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      7u,
      0x1Du,
      (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
      v10,
      *(_DWORD *)(v10 + 56));
  }
  if ( !(_BYTE)v2 )
  {
    if ( *(_BYTE *)(v3 + 121) )
    {
      v14 = (*(_DWORD *)(v3 + 124))-- == 1;
      v2 = 0;
      v9 = 0;
      if ( !v14 )
      {
LABEL_63:
        v6 = v60;
        v8 = v54;
LABEL_79:
        IsControllerAccessible = v58;
        goto LABEL_80;
      }
      if ( v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            2u,
            7u,
            0x1Eu,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
        }
        Controller_HwVerifierBreakIfEnabled(
          *(_QWORD *)(v3 + 8),
          0LL,
          0LL,
          4096LL,
          "Command abort timed out, command ring still running, resetting the controller",
          (__int128 *)(*(_QWORD *)(v3 + 72) + 16LL * *(unsigned int *)(v3 + 44)),
          0LL);
        v15 = *(_QWORD *)(v3 + 24);
        *(_BYTE *)(v3 + 121) = 0;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2560))(
          WdfDriverGlobals,
          v15,
          0LL);
        *(_DWORD *)(v3 + 36) = 2;
        v60 = 1;
        v59 = *(_BYTE *)(v10 + 62) & 1;
        if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
        {
          v16 = *(_DWORD *)(*(_QWORD *)(v3 + 72) + 16LL * *(unsigned int *)(v3 + 44) + 12);
          v54 = (unsigned __int8)HIBYTE(*(_WORD *)(*(_QWORD *)(v3 + 72) + 16LL * *(unsigned int *)(v3 + 44) + 12)) >> 2;
          if ( v54 == 11 )
          {
            if ( (v16 & 0x200) != 0 )
            {
              v2 = 1;
            }
            else
            {
              v9 = 1;
            }
          }
        }
        goto LABEL_63;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          2u,
          7u,
          0x1Fu,
          (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
      }
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)(v3 + 8),
        0LL,
        0LL,
        0x2000LL,
        "Command abort timed out; stopped event not received, but command ring is stopped; Assuming abort finished.",
        (__int128 *)(*(_QWORD *)(v3 + 72) + 16LL * *(unsigned int *)(v3 + 44)),
        0LL);
      *(_BYTE *)(v3 + 121) = 0;
      v19 = *(_DWORD *)(v10 + 56);
      switch ( v19 )
      {
        case 0:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v48 = *(_DWORD *)(v10 + 56);
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              7u,
              0x22u,
              (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
              *(_QWORD *)v48);
          }
          v22 = *(_QWORD *)v10;
          if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v23 = *(_QWORD **)(v10 + 8), *v23 != v10) )
          {
LABEL_108:
            __fastfail(3u);
          }
          *v23 = v22;
          *(_QWORD *)(v22 + 8) = v23;
          v24 = ++*(_DWORD *)(v3 + 44);
          if ( v24 == *(_DWORD *)(v3 + 48) )
          {
            *(_DWORD *)(v3 + 44) = 0;
            v24 = 0;
          }
          XilCommand_AdvanceCommandRingControlDequeuePointer(v3, v24);
          goto LABEL_49;
        case 5:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_39;
          }
          v20 = 33;
          v21 = 2;
          break;
        case 10:
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_39:
            v10 = 0LL;
            goto LABEL_49;
          }
          v20 = 32;
          v21 = 4;
          break;
        default:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v48 = *(_DWORD *)(v10 + 56);
            WPP_RECORDER_SF_d(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              7u,
              0x23u,
              (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
              *(_QWORD *)v48);
          }
LABEL_49:
          if ( *(_QWORD *)(v3 + 80) != v3 + 80 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_(
                *(PVOID *)(v3 + 16),
                4u,
                7u,
                0x24u,
                (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
            }
            XilCommand_WriteDoorbell(v3);
          }
          v25 = *(_QWORD *)(v3 + 96);
          if ( v25 != v3 + 96 )
          {
            v57 = *(_OWORD *)(v3 + 96);
            *(_QWORD *)(v25 + 8) = &v57;
            **((_QWORD **)&v57 + 1) = &v57;
            *(_QWORD *)(v3 + 104) = v3 + 96;
            *(_QWORD *)(v3 + 96) = v3 + 96;
            goto LABEL_56;
          }
          v26 = &v57;
          *((_QWORD *)&v57 + 1) = &v57;
          *(_QWORD *)&v57 = &v57;
          while ( v26 != &v57 )
          {
            if ( *((__int128 **)v26 + 1) != &v57 )
            {
              goto LABEL_108;
            }
            v27 = *(_OWORD ****)v26;
            if ( *(__int128 **)(*(_QWORD *)v26 + 8LL) != v26 )
            {
              goto LABEL_108;
            }
            *(_QWORD *)&v57 = *(_QWORD *)v26;
            v27[1] = (_OWORD **)&v57;
            Command_InternalSendCommand(v3, (__int64)v26, v17, v18);
LABEL_56:
            v26 = (__int128 *)v57;
          }
          v2 = 0;
          v9 = 0;
          if ( v10 )
          {
            DynamicLock_Release(*(_QWORD *)(v3 + 112));
            *(_BYTE *)(v10 + 60) = 25;
            Etw_CommandCompleteError(v28, v3, v10, 2);
            Command_ProcessCrbCompletion(v10, 2, 0LL);
            DynamicLock_Acquire(*(_QWORD *)(v3 + 112));
          }
          goto LABEL_63;
      }
      *(_DWORD *)v48 = *(_DWORD *)(v10 + 56);
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
        v21,
        7u,
        v20,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        *(_QWORD *)v48);
      goto LABEL_39;
    }
    v29 = (unsigned int)(*(_DWORD *)(v10 + 56) - 1);
    *(_DWORD *)(v10 + 56) = v29;
    if ( (_DWORD)v29 == 5 || (v2 = 0, v9 = 0, !(_DWORD)v29) )
    {
      if ( v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)&v47[4] = HIDWORD(v10);
          WPP_RECORDER_SF_qLd(*(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL), v29, v11, v12, MessageGuid);
        }
        if ( (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 36)) >> 2 != 11 || (*(_DWORD *)(v10 + 36) & 0x200) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v49 = (*(_DWORD *)(v10 + 36) >> 9) & 1;
            *(_DWORD *)v47 = 5;
            WPP_RECORDER_SF_ddL(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              7u,
              0x26u,
              (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
              *(_QWORD *)v47,
              *(_QWORD *)v49,
              (unsigned __int8)HIBYTE(*(_WORD *)(v10 + 36)) >> 2);
          }
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(v3 + 8),
            0LL,
            0LL,
            0x4000LL,
            "A command timed out, aborting command next",
            (__int128 *)(v10 + 24),
            0LL);
        }
        *(_BYTE *)(v3 + 121) = 1;
        *(_DWORD *)(v3 + 124) = 5;
        if ( *(_BYTE *)(v3 + 136) )
        {
          XilCommand_SendAbortRingCommandRequest(v3 + 136);
        }
        else
        {
          v30 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 168) + 8LL) + 88LL);
          v31 = XilRegister_ReadUlong64(v30, *(_QWORD *)(v3 + 176));
          XilRegister_WriteUlong64(v30, *(_DWORD **)(v3 + 176), v31 | 4);
        }
        v2 = 0;
        v9 = 0;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            2u,
            7u,
            0x27u,
            (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
          WdfDriverGlobals,
          *(_QWORD *)(v3 + 24),
          0LL);
        v2 = 0;
        *(_DWORD *)(v3 + 36) = 2;
        v9 = 0;
        v60 = 1;
        if ( (*(_BYTE *)(v10 + 62) & 1) != 0 )
        {
          v59 = 1;
        }
      }
    }
LABEL_78:
    v8 = 0;
    goto LABEL_79;
  }
  v2 = 0;
  v50 = 1;
  IsControllerAccessible = 0;
  v8 = 0;
  v9 = 0;
LABEL_94:
  if ( *(_BYTE *)(v3 + 128) )
  {
    v35 = (char **)(v3 + 80);
    while ( 1 )
    {
      v36 = *v35;
      if ( *v35 == (char *)v35 )
      {
        break;
      }
      if ( *((char ***)v36 + 1) != v35 )
      {
        goto LABEL_108;
      }
      v37 = *(char **)v36;
      if ( *(char **)(*(_QWORD *)v36 + 8LL) != v36 )
      {
        goto LABEL_108;
      }
      *v35 = v37;
      *((_QWORD *)v37 + 1) = v35;
      v38 = v56;
      if ( *(char **)v56 != v55 )
      {
        goto LABEL_108;
      }
      *((_QWORD *)v36 + 1) = v56;
      *(_QWORD *)v36 = v55;
      *(_QWORD *)v38 = v36;
      v56 = v36;
    }
    v39 = (char **)(v3 + 96);
    while ( 1 )
    {
      v40 = *v39;
      if ( *v39 == (char *)v39 )
      {
        break;
      }
      if ( *((char ***)v40 + 1) != v39 )
      {
        goto LABEL_108;
      }
      v41 = *(char **)v40;
      if ( *(char **)(*(_QWORD *)v40 + 8LL) != v40 )
      {
        goto LABEL_108;
      }
      *v39 = v41;
      *((_QWORD *)v41 + 1) = v39;
      v42 = v56;
      if ( *(char **)v56 != v55 )
      {
        goto LABEL_108;
      }
      *((_QWORD *)v40 + 1) = v56;
      *(_QWORD *)v40 = v55;
      *(_QWORD *)v42 = v40;
      v56 = v40;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(v3 + 24),
    0LL);
LABEL_80:
  DynamicLock_Release(*(_QWORD *)(v3 + 112));
  if ( !IsControllerAccessible )
  {
    if ( v50 == 1 )
    {
      Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1, 5);
    }
    while ( 1 )
    {
      v32 = *(_QWORD *)v55;
      if ( *(char **)v55 == v55 )
      {
        break;
      }
      if ( *(char **)(*(_QWORD *)v55 + 8LL) != v55 )
      {
        goto LABEL_108;
      }
      v33 = **(_QWORD **)v55;
      if ( *(_QWORD *)(**(_QWORD **)v55 + 8LL) != *(_QWORD *)v55 )
      {
        goto LABEL_108;
      }
      v34 = v55;
      *(_QWORD *)v55 = **(_QWORD **)v55;
      *(_QWORD *)(v33 + 8) = v55;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v49 = (unsigned __int8)HIBYTE(*(_WORD *)(v32 + 36)) >> 2;
        WPP_RECORDER_SF_qL(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          7u,
          0x28u,
          (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
          v32,
          *(_QWORD *)v49);
      }
      Etw_CommandCompleteError((__int64)v34, v3, v32, 3);
      Command_ProcessCrbCompletion(v32, 3, 0LL);
    }
  }
  if ( v60 == 1 )
  {
    if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
    {
      v43 = v6 | (2
                * (v8 | ((v9 | (2
                              * (v2 | (2 * (((unsigned __int8)v51 | (unsigned __int8)v50) & 1 | (2 * (v5 | (2 * v59)))))))) << 6)));
      v44 = *(_QWORD *)(v3 + 8);
      if ( *(_DWORD *)(v44 + 644) == 1 )
      {
        v45 = *(unsigned __int16 *)(v44 + 652) | (*(unsigned __int16 *)(v44 + 648) << 16);
      }
      else
      {
        v45 = 0;
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v45, v43, (__int64)"Command Abort Timeout");
      Controller_ReportFatalError(*(_QWORD *)(v3 + 8), (v59 ^ 1) + 1, 4105, v43, 0LL, 0LL, 0LL);
    }
    else
    {
      Controller_ReportFatalError(*(_QWORD *)(v3 + 8), (v59 ^ 1) + 1, 4105, 0LL, 0LL, 0LL, 0LL);
    }
  }
}
