/*
 * XREFs of Command_WdfEvtWatchdogTimerFunction
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_InternalSendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalErrorEx
 *     Controller_SetControllerGone
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_qd
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qLd
 *     WPP_RECORDER_SF_sds
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 *     XilCommand_SendAbortRingCommandRequest
 *     XilCommand_SendQueryIsRingRunningRequest
 *     XilCommand_WriteDoorbell
 *     XilCoreCommand_AbortCommandRing
 *     XilCoreCommand_QueryIsRingRunning
 */

void __fastcall Command_WdfEvtWatchdogTimerFunction(__int64 a1)
{
  __int64 (__fastcall *v1)(PWDF_DRIVER_GLOBALS, __int64); // rax
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  char IsControllerAccessible; // r14
  char v8; // si
  char v9; // r13
  unsigned __int8 v10; // r12
  char **v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  USHORT v21; // r9
  UCHAR v22; // dl
  __int64 v23; // rcx
  _QWORD *v24; // rax
  int v25; // edx
  __int64 v26; // rdx
  __int128 *v27; // rax
  _OWORD ***v28; // rcx
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdi
  __int64 v33; // rdx
  char *v34; // rcx
  __int64 v35; // rdx
  char *v36; // rax
  char **v37; // rdx
  char *v38; // rcx
  __int64 v39; // r8
  char *v40; // rax
  int MessageGuid; // [rsp+20h] [rbp-50h]
  char v42[8]; // [rsp+28h] [rbp-48h]
  char v43[8]; // [rsp+28h] [rbp-48h]
  char v44[8]; // [rsp+30h] [rbp-40h]
  char v45[8]; // [rsp+38h] [rbp-38h]
  unsigned __int8 v46; // [rsp+40h] [rbp-30h]
  char v47; // [rsp+41h] [rbp-2Fh]
  _BYTE v48[6]; // [rsp+42h] [rbp-2Eh] BYREF
  char v49[8]; // [rsp+48h] [rbp-28h] BYREF
  char *v50; // [rsp+50h] [rbp-20h]
  __int128 v51; // [rsp+58h] [rbp-18h] BYREF
  char v52; // [rsp+C0h] [rbp+50h]
  char v53; // [rsp+C8h] [rbp+58h] BYREF

  v51 = 0LL;
  v1 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2568);
  v48[0] = 0;
  v53 = 0;
  v2 = v1(WdfDriverGlobals, a1);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v2,
         off_1C00651F8);
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 8) + 601LL) && KeGetCurrentIrql() )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v5,
        v6,
        MessageGuid,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\command.c",
        33,
        "Code Path Requires Passive Level");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
  }
  if ( !KeGetCurrentIrql() )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
      WdfDriverGlobals,
      *(_QWORD *)(v3 + 24),
      -10000000LL);
  }
  IsControllerAccessible = Controller_IsControllerAccessible(*(_QWORD *)(v3 + 8));
  v8 = 0;
  v50 = v49;
  v9 = 0;
  v52 = 0;
  *(_QWORD *)v49 = v49;
  v10 = 0;
  v47 = 0;
  v46 = 0;
  DynamicLock_Acquire(*(_QWORD *)(v3 + 112));
  if ( !IsControllerAccessible )
  {
    v11 = (char **)(v3 + 80);
    v47 = 0;
    v46 = 0;
    goto LABEL_91;
  }
  if ( *(_DWORD *)(v3 + 36) != 1 )
  {
    goto LABEL_64;
  }
  v11 = (char **)(v3 + 80);
  if ( *(_QWORD *)(v3 + 80) == v3 + 80 )
  {
    v8 = 0;
    goto LABEL_64;
  }
  v12 = *(_QWORD *)(v3 + 80);
  v13 = v12;
  if ( *(_BYTE *)(v3 + 136) )
  {
    XilCommand_SendQueryIsRingRunningRequest(v3 + 136, &v53, v48, 3LL);
  }
  else
  {
    XilCoreCommand_QueryIsRingRunning((__int64 *)(v3 + 168), &v53, v48);
  }
  if ( *(int *)(v12 + 56) > 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v44 = *(_DWORD *)(v12 + 56);
    WPP_RECORDER_SF_qd(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      7u,
      0x1Du,
      (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
      v12,
      *(_QWORD *)v44);
  }
  if ( !v48[0] )
  {
    if ( *(_BYTE *)(v3 + 121) )
    {
      if ( (*(_DWORD *)(v3 + 124))-- == 1 )
      {
        if ( v53 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
              2u,
              7u,
              0x1Eu,
              (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
          }
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)(v3 + 8),
            0LL,
            0LL,
            4096LL,
            "Command abort timed out, command ring still running, resetting the controller",
            (__int128 *)(*(_QWORD *)(v3 + 72) + 16LL * *(unsigned int *)(v3 + 44)),
            0LL);
          v17 = *(_QWORD *)(v3 + 24);
          *(_BYTE *)(v3 + 121) = 0;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2560))(
            WdfDriverGlobals,
            v17,
            0LL);
          v9 = 1;
          *(_DWORD *)(v3 + 36) = 2;
          v10 = *(_BYTE *)(v12 + 62) & 1;
          v47 = 1;
          goto LABEL_26;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
            2u,
            7u,
            0x1Fu,
            (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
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
        v20 = *(_DWORD *)(v12 + 56);
        switch ( v20 )
        {
          case 0:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v43 = 0;
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                2u,
                7u,
                0x22u,
                (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
                *(_QWORD *)v43);
            }
            v23 = *(_QWORD *)v12;
            if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || (v24 = *(_QWORD **)(v12 + 8), *v24 != v12) )
            {
              __fastfail(3u);
            }
            *v24 = v23;
            *(_QWORD *)(v23 + 8) = v24;
            v25 = ++*(_DWORD *)(v3 + 44);
            if ( v25 == *(_DWORD *)(v3 + 48) )
            {
              *(_DWORD *)(v3 + 44) = 0;
              v25 = 0;
            }
            XilCommand_AdvanceCommandRingControlDequeuePointer(v3, v25);
            goto LABEL_47;
          case 5:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_37;
            }
            v21 = 33;
            v22 = 2;
            break;
          case 10:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
LABEL_37:
              v13 = 0LL;
LABEL_47:
              if ( *v11 != (char *)v11 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_(
                    *(PVOID *)(v3 + 16),
                    4u,
                    7u,
                    0x24u,
                    (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
                }
                XilCommand_WriteDoorbell(v3);
              }
              v26 = *(_QWORD *)(v3 + 96);
              if ( v26 != v3 + 96 )
              {
                v51 = *(_OWORD *)(v3 + 96);
                *(_QWORD *)(v26 + 8) = &v51;
                **((_QWORD **)&v51 + 1) = &v51;
                *(_QWORD *)(v3 + 104) = v3 + 96;
                *(_QWORD *)(v3 + 96) = v3 + 96;
                goto LABEL_55;
              }
              *((_QWORD *)&v51 + 1) = &v51;
              v27 = &v51;
              *(_QWORD *)&v51 = &v51;
              while ( v27 != &v51 )
              {
                if ( *((__int128 **)v27 + 1) != &v51
                  || (v28 = *(_OWORD ****)v27, *(__int128 **)(*(_QWORD *)v27 + 8LL) != v27) )
                {
                  __fastfail(3u);
                }
                *(_QWORD *)&v51 = *(_QWORD *)v27;
                v28[1] = (_OWORD **)&v51;
                Command_InternalSendCommand(v3, (__int64)v27, v18, v19);
LABEL_55:
                v27 = (__int128 *)v51;
              }
              if ( v13 )
              {
                DynamicLock_Release(*(_QWORD *)(v3 + 112));
                *(_BYTE *)(v13 + 60) = 25;
                Etw_CommandCompleteError(v29, v3, v13, 2);
                (*(void (__fastcall **)(__int64, __int64))(v13 + 40))(v13, 2LL);
                DynamicLock_Acquire(*(_QWORD *)(v3 + 112));
              }
              goto LABEL_63;
            }
            v21 = 32;
            v22 = 4;
            break;
          default:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v43 = *(_DWORD *)(v12 + 56);
              WPP_RECORDER_SF_d(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                2u,
                7u,
                0x23u,
                (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
                *(_QWORD *)v43);
            }
            goto LABEL_47;
        }
        *(_DWORD *)v43 = *(_DWORD *)(v12 + 56);
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          v22,
          7u,
          v21,
          (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
          *(_QWORD *)v43);
        goto LABEL_37;
      }
    }
    else
    {
      v33 = (unsigned int)(*(_DWORD *)(v12 + 56) - 1);
      *(_DWORD *)(v12 + 56) = v33;
      if ( (_DWORD)v33 == 5 || !(_DWORD)v33 )
      {
        if ( v53 == 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)&v42[4] = HIDWORD(v12);
            WPP_RECORDER_SF_qLd(*(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL), v33, v14, v15, MessageGuid);
          }
          if ( (unsigned __int8)HIBYTE(*(_WORD *)(v12 + 36)) >> 2 != 11 || ((*(_DWORD *)(v12 + 36) >> 9) & 1) != 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v45 = (unsigned __int8)HIBYTE(*(_WORD *)(v12 + 36)) >> 2;
              *(_DWORD *)v44 = (*(_DWORD *)(v12 + 36) >> 9) & 1;
              *(_DWORD *)v42 = 5;
              WPP_RECORDER_SF_ddL(
                *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
                2u,
                7u,
                0x26u,
                (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
                *(_QWORD *)v42,
                *(_QWORD *)v44,
                *(_QWORD *)v45);
            }
            Controller_HwVerifierBreakIfEnabled(
              *(_QWORD *)(v3 + 8),
              0LL,
              0LL,
              0x4000LL,
              "A command timed out, aborting command next",
              (__int128 *)(v12 + 24),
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
            XilCoreCommand_AbortCommandRing((__int64 *)(v3 + 168));
          }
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
              (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2560))(
            WdfDriverGlobals,
            *(_QWORD *)(v3 + 24),
            0LL);
          v9 = 1;
          *(_DWORD *)(v3 + 36) = 2;
          v47 = 1;
          if ( (*(_BYTE *)(v12 + 62) & 1) != 0 )
          {
            v10 = 1;
LABEL_26:
            v8 = 0;
            v46 = v10;
            goto LABEL_64;
          }
        }
      }
    }
LABEL_63:
    v8 = 0;
    goto LABEL_64;
  }
  IsControllerAccessible = 0;
  v52 = 1;
LABEL_91:
  if ( *(_BYTE *)(v3 + 128) )
  {
    while ( 1 )
    {
      v34 = *v11;
      if ( *v11 == (char *)v11 )
      {
        break;
      }
      if ( *((char ***)v34 + 1) != v11 || (v35 = *(_QWORD *)v34, *(char **)(*(_QWORD *)v34 + 8LL) != v34) )
      {
        __fastfail(3u);
      }
      *v11 = (char *)v35;
      *(_QWORD *)(v35 + 8) = v11;
      v36 = v50;
      if ( *(char **)v50 != v49 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v34 + 1) = v50;
      *(_QWORD *)v34 = v49;
      *(_QWORD *)v36 = v34;
      v50 = v34;
    }
    v37 = (char **)(v3 + 96);
    while ( 1 )
    {
      v38 = *v37;
      if ( *v37 == (char *)v37 )
      {
        break;
      }
      v39 = *(_QWORD *)v38;
      if ( *((char ***)v38 + 1) != v37 || *(char **)(v39 + 8) != v38 )
      {
        __fastfail(3u);
      }
      *v37 = (char *)v39;
      *(_QWORD *)(v39 + 8) = v37;
      v40 = v50;
      if ( *(char **)v50 != v49 )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v38 + 1) = v50;
      *(_QWORD *)v38 = v49;
      *(_QWORD *)v40 = v38;
      v50 = v38;
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01023 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(v3 + 24),
    0LL,
    3LL);
  v8 = v52;
LABEL_64:
  DynamicLock_Release(*(_QWORD *)(v3 + 112));
  if ( !IsControllerAccessible )
  {
    if ( v8 == 1 )
    {
      Controller_SetControllerGone(*(_QWORD *)(v3 + 8), 1);
    }
    while ( 1 )
    {
      v30 = *(__int64 **)v49;
      if ( *(char **)v49 == v49 )
      {
        break;
      }
      v31 = **(_QWORD **)v49;
      if ( *(char **)(*(_QWORD *)v49 + 8LL) != v49 || *(_QWORD *)(v31 + 8) != *(_QWORD *)v49 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v49 = **(_QWORD **)v49;
      *(_QWORD *)(v31 + 8) = v49;
      v32 = (__int64)v30;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v44 = (unsigned __int8)HIBYTE(*((_WORD *)v30 + 18)) >> 2;
        WPP_RECORDER_SF_qL(
          *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
          4u,
          7u,
          0x28u,
          (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
          v30,
          *(_QWORD *)v44);
      }
      Etw_CommandCompleteError(v31, v3, v32, 3);
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(v32 + 40))(v32, 3LL, 0LL);
    }
    v10 = v46;
    v9 = v47;
  }
  if ( v9 == 1 )
  {
    Controller_ReportFatalErrorEx(*(_QWORD *)(v3 + 8), (v10 ^ 1) + 1, 4105, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
}
