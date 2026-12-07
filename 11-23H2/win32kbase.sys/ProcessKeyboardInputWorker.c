/*
 * XREFs of ProcessKeyboardInputWorker
 * Callers:
 *     ?MapFlexibleKeys@@YAHPEAUtagKE@@EPEAUDEVICEINFO@@@Z
 *     ?ProcessInputNoLock@CKeyboardProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_KEYBOARD_INPUT_DATA@@K_NPEAU_KEYBOARD_VIRTUAL_DEVICE_INFO@@@Z
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?AccessTimeOut@@YAXXZ
 *     ?DropInput@Keyboard@InputTraceLogging@@SAXW4DropReason@12@@Z
 *     ?MapScancode@@YAHPEAUtagKE@@PEAEPEAUDEVICEINFO@@@Z
 *     ?RemoteSyncToggleKeys@@YAXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionRawInputRequestedForKeyboard
 *     ApiSetEditionUserBeep
 *     GetActiveHKL
 *     HMUnlockObject
 *     InternalMapVirtualKeyEx
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PtiKbdFromQ
 *     UserSessionSwitchLeaveCrit
 *     VKFromVSC
 *     xxxProcessKeyEvent
 */

void __fastcall ProcessKeyboardInputWorker(__int64 a1, __int64 a2, char a3)
{
  int v3; // r13d
  __int64 v6; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int16 v11; // ax
  unsigned __int8 v12; // si
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // rax
  __int64 *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int16 v22; // ax
  __int64 v23; // rcx
  unsigned __int8 v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int16 v28; // bx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int16 ActiveHKL; // ax
  __int64 v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rcx
  char v35; // dl
  __int16 v36; // dx
  char v37[4]; // [rsp+30h] [rbp-30h] BYREF
  int v38; // [rsp+34h] [rbp-2Ch]
  _DWORD v39[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v40; // [rsp+40h] [rbp-20h]
  __int128 v41; // [rsp+48h] [rbp-18h]

  v3 = 0;
  v39[0] = 0;
  v6 = *(unsigned __int16 *)(a1 + 4);
  v38 = 0;
  v41 = 0LL;
  if ( (v6 & 0x10) != 0 || a2 && (*(_DWORD *)(a2 + 184) & 0x2000) != 0 || *(_WORD *)a1 == 0xFFFE )
  {
    v38 = 1;
  }
  if ( a2 )
  {
    v40 = *(_QWORD *)a2;
  }
  else
  {
    v40 = 0LL;
  }
  v8 = *(_DWORD *)(a1 + 8);
  *(_QWORD *)&v41 = *(_QWORD *)a1;
  DWORD2(v41) = v8;
  v39[1] = 0;
  if ( (v6 & 0x28) == 0 )
  {
    if ( (*(_DWORD *)(SGDGetUserSessionState(v6) + 12668) & 0x8000) != 0 )
    {
      v10 = SGDGetUserSessionState(v9);
      RemoteSyncToggleKeys(*(unsigned int *)(v10 + 12668));
    }
    v11 = *(_WORD *)(a1 + 4);
    if ( (v11 & 2) != 0 )
    {
      v12 = -32;
    }
    else
    {
      v12 = (v11 & 4) != 0 ? 0xE1 : 0;
    }
    v37[0] = v12;
    if ( *(_WORD *)(a1 + 2) == 255 )
    {
      UserSessionSwitchLeaveCrit(2LL);
      ApiSetEditionUserBeep();
      v13 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
      gptiCurrent = v13;
      if ( v13 )
      {
        *((_DWORD *)v13 + 389) = 1;
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15, v14, v16);
        if ( CurrentProcessWin32Process )
        {
          if ( *(_QWORD *)CurrentProcessWin32Process
            && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
            && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
            && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v19 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v18 = *v19;
              v19[2] = 0LL;
              if ( !*(_DWORD *)(v18 + 8) )
              {
                v38 = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v19);
            }
          }
        }
      }
      v20 = 7LL;
      goto LABEL_28;
    }
    if ( isChildPartition(2LL) && (*(_BYTE *)(a1 + 4) & 0x40) != 0 )
    {
      v22 = *(_WORD *)(a1 + 2);
      HIWORD(v39[0]) = v22;
    }
    else
    {
      LOBYTE(v39[0]) = *(_BYTE *)(a1 + 2) & 0x7F;
      if ( a3 && (*(_QWORD *)(SGDGetUserSessionState(v21) + 12640) || *(_QWORD *)(SGDGetUserSessionState(v23) + 12648)) )
      {
        HIWORD(v39[0]) = 0;
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          HIWORD(v39[0]) = 0x8000;
        }
        if ( !(unsigned int)MapScancode((struct tagKE *)v39, v37, (struct DEVICEINFO *)a2) )
        {
          v20 = 8LL;
          goto LABEL_28;
        }
        v12 = v37[0];
      }
      LOBYTE(v22) = VKFromVSC((unsigned __int8 *)v39, v12);
    }
    v24 = v22;
    *(_BYTE *)(SGDGetUserSessionState(v21) + 13776) = v22;
    if ( v24 )
    {
      if ( (unsigned __int8)(v24 - 91) <= 1u && (*(_BYTE *)(a1 + 4) & 1) == 0 )
      {
        if ( gptiForeground && (v32 = *((_QWORD *)gptiForeground + 56)) != 0 )
        {
          v33 = *(_QWORD *)(*(_QWORD *)(v32 + 48) + 32LL);
        }
        else
        {
          v33 = *(_QWORD *)(SGDGetUserSessionState(v25) + 13840);
        }
        if ( *(_WORD *)(SGDGetUserSessionState(v25) + 12664) )
        {
          goto LABEL_54;
        }
        v28 = InternalMapVirtualKeyEx(0x4Cu, 0, v33);
LABEL_53:
        *(_WORD *)(SGDGetUserSessionState(v30) + 12664) = v28;
LABEL_54:
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          ActiveHKL = GetActiveHKL();
          if ( (unsigned __int8)(LOBYTE(v39[0]) + 15) > 1u || (unsigned __int16)((ActiveHKL & 0x3FF) - 17) > 1u )
          {
            goto LABEL_70;
          }
          if ( ((v24 - 22) & 0xFB) != 0 )
          {
            if ( v12 == 0xE1 )
            {
              return;
            }
            goto LABEL_70;
          }
          if ( v12 == 0xE1 )
          {
LABEL_70:
            HIWORD(v39[0]) |= 0x8000u;
          }
        }
        if ( qword_1C028E2C0
          && (unsigned int)qword_1C028E2C0()
          && (unsigned __int8)(BYTE2(v39[0]) - 91) <= 1u
          && !*(_DWORD *)(SGDGetUserSessionState(v34) + 13820) )
        {
          v20 = 10LL;
          goto LABEL_28;
        }
        if ( v24 == 91 )
        {
          v35 = 64;
        }
        else
        {
          if ( v24 != 92 )
          {
            if ( v24 != 160 && v24 != 161 && v24 != 162 && v24 != 163 && (unsigned int)v24 - 164 >= 2 )
            {
              gCurrentModifierBit = 0;
              goto LABEL_92;
            }
            v35 = 1 << (v24 & 0xF);
            gCurrentModifierBit = v35;
            if ( !v35 )
            {
LABEL_92:
              if ( v24 == 13 && (*(_BYTE *)(a1 + 4) & 1) == 0 )
              {
                PoLatencySensitivityHint(1LL);
              }
              if ( (gdwPUDFlags & 0x100) != 0 )
              {
                AccessTimeOut();
                if ( (unsigned int)AccessProceduresStream((struct tagKE *)v39, *(_DWORD *)(a1 + 8), 0) )
                {
                  xxxProcessKeyEvent(
                    (unsigned __int8 *)v39,
                    *(unsigned int *)(a1 + 8),
                    (*(_BYTE *)(a1 + 4) & 0x10) != 0,
                    v3,
                    a2,
                    0LL);
                }
              }
              else
              {
                xxxProcessKeyEvent((unsigned __int8 *)v39, *(unsigned int *)(a1 + 8), v38, v3 != 0, a2, 0LL);
              }
              return;
            }
LABEL_89:
            if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
            {
              gPhysModifierState &= ~v35;
            }
            else
            {
              gPhysModifierState |= v35;
            }
            goto LABEL_92;
          }
          v35 = 0x80;
        }
        gCurrentModifierBit = v35;
        goto LABEL_89;
      }
LABEL_47:
      v28 = 0;
      if ( !*(_WORD *)(SGDGetUserSessionState(v25) + 12664) )
      {
        goto LABEL_54;
      }
      v29 = *(unsigned __int16 *)(SGDGetUserSessionState(v27) + 12664);
      if ( *(_WORD *)(a1 + 2) == (_WORD)v29 )
      {
        v24 = 76;
        *(_BYTE *)(SGDGetUserSessionState(v29) + 13776) = 76;
        HIWORD(v39[0]) = 76;
        v28 = 0;
      }
      v30 = *(unsigned int *)(SGDGetUserSessionState(v29) + 13796);
      if ( (v30 & 8) != 0 && ((*(_BYTE *)(a1 + 4) & 1) == 0 || (unsigned __int8)(v24 - 91) > 1u) )
      {
        goto LABEL_54;
      }
      goto LABEL_53;
    }
    if ( gpqForeground )
    {
      v26 = PtiKbdFromQ(gpqForeground);
    }
    else
    {
      v26 = 0LL;
    }
    if ( (unsigned int)ApiSetEditionRawInputRequestedForKeyboard(v26) )
    {
      v3 = 1;
      goto LABEL_47;
    }
    v20 = 9LL;
LABEL_28:
    InputTraceLogging::Keyboard::DropInput(v20);
    return;
  }
  if ( (v6 & 8) != 0 )
  {
    if ( (v6 & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x4000u;
    }
    RemoteSyncToggleKeys(*(unsigned int *)(a1 + 8));
  }
  v36 = *(_WORD *)(a1 + 4);
  if ( (v36 & 0x20) != 0 )
  {
    LOWORD(v39[0]) = *(_WORD *)(a1 + 2);
    HIWORD(v39[0]) = (v36 << 15) | 0x10E7;
    xxxProcessKeyEvent((unsigned __int8 *)v39, 0LL, (v36 & 0x10) != 0, 0, a2, 0LL);
  }
}
