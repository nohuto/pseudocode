/*
 * XREFs of xxxProcessHidInput
 * Callers:
 *     ProcessHidRawInput
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?HidIsRequestedByThisProcess@@YAPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@PEAUtagPROCESS_HID_TABLE@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagQ@@PEAUtagWND@@_K@Z
 *     _guard_dispatch_icall_nop
 *     PtiKbdFromQ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_DDq
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall xxxProcessHidInput(struct DEVICEINFO *a1, void *a2, unsigned int a3)
{
  __int64 v4; // r13
  int v5; // r12d
  __int64 v7; // r15
  char v8; // dl
  char v9; // r8
  __int64 result; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // dl
  char v14; // r8
  WPP_TRACE_CONTROL_BLOCK *v15; // rcx
  struct tagPROCESS_HID_REQUEST *v16; // rax
  struct tagWND *v17; // rbx
  struct tagQ *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rcx
  WPP_TRACE_CONTROL_BLOCK *v21; // rbx
  char v22; // dl
  char v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct tagPROCESS_HID_TABLE *i; // r14
  struct tagPROCESS_HID_REQUEST *v28; // rax
  struct tagWND *v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int16 v33; // dx
  bool v34; // zf
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  __int64 v41; // rdi
  __int64 v42; // rcx
  char v43; // dl
  char v44; // r8
  struct tagWND *v45; // [rsp+20h] [rbp-78h]
  __int64 MessageFlags; // [rsp+28h] [rbp-70h]
  __int64 v47; // [rsp+30h] [rbp-68h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-60h]
  char v49[8]; // [rsp+40h] [rbp-58h]
  char v52; // [rsp+B8h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0;
  v7 = 1LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      (int)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
      5u,
      0x14u,
      0xFu,
      (LPGUID)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
      a1);
  }
  result = (unsigned int)*gpsi;
  if ( (result & 0x2000) == 0 )
  {
    if ( (result & 0x4000) == 0
      || (result = *((unsigned int *)a1 + 50), (result & 0x80u) != 0LL)
      && (result = *((_QWORD *)a1 + 57), *(_WORD *)(result + 42) == 13)
      && *(_WORD *)(result + 40) == 5 )
    {
      ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v52);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v13 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v14 = 0;
      }
      if ( v13 || v14 )
      {
        *(_DWORD *)v49 = *(unsigned __int16 *)(*((_QWORD *)a1 + 57) + 44LL);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          gFullLog,
          5u,
          0x14u,
          0x10u,
          (GUID *)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
          *(_QWORD *)v49,
          a3);
      }
      if ( gpqForeground )
      {
        v4 = *(_QWORD *)(PtiKbdFromQ(gpqForeground) + 432);
        v16 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v4 + 856));
        if ( v16 )
        {
          v15 = (WPP_TRACE_CONTROL_BLOCK *)gpqForeground;
          v17 = (struct tagWND *)*((_QWORD *)v16 + 4);
          v18 = (struct tagQ *)gpqForeground;
          if ( !v17
            || (v18 = *(struct tagQ **)(*((_QWORD *)v17 + 2) + 440LL), *(char *)(*((_QWORD *)v17 + 5) + 20LL) >= 0) )
          {
            if ( (*((_DWORD *)a1 + 46) & 0x20) == 0
              || (v19 = *(unsigned int *)(*((_QWORD *)a1 + 59) + 360LL), (v19 & 0x10) != 0)
              || (!(unsigned __int8)IsInputThread(v19, v11, v12)
                ? (v20 = *(_QWORD *)(gptiCurrent + 432LL) + 896LL)
                : (v20 = *((_QWORD *)a1 + 59) + 944LL),
                  (unsigned __int8)CheckAccess(v20, (__int64)v18 + 432)) )
            {
              v7 = 1LL;
              if ( (unsigned int)PostHidInput(a1, a2, a3, v18, v17, 0LL) )
              {
                v5 = 1;
                v7 = 0LL;
              }
            }
          }
        }
        else
        {
          v21 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (LOBYTE(v11) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v11) = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (LOBYTE(v12) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            LOBYTE(v12) = 0;
          }
          if ( (_BYTE)v11 || (_BYTE)v12 )
          {
            PtiKbdFromQ(gpqForeground);
            WPP_RECORDER_AND_TRACE_SF_DDq(
              v21->Logger,
              v22,
              v23,
              gFullLog,
              (__int64)v45,
              MessageFlags,
              v47,
              (__int64)MessageGuid);
          }
        }
      }
      else
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (LOBYTE(v11) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v11) = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (LOBYTE(v12) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          LOBYTE(v12) = 0;
        }
        if ( (_BYTE)v11 || (_BYTE)v12 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v11,
            v12,
            (__int64)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
            5u,
            0x14u,
            0x11u,
            (LPGUID)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids);
        }
      }
      for ( i = *(struct tagPROCESS_HID_TABLE **)(SGDGetUserSessionState(v15, v11, v12) + 416);
            ;
            i = *(struct tagPROCESS_HID_TABLE **)i )
      {
        result = SGDGetUserSessionState(v25, v24, v26) + 416;
        if ( i == (struct tagPROCESS_HID_TABLE *)result )
        {
LABEL_83:
          if ( v5 )
          {
            result = *((unsigned int *)a1 + 50);
            if ( (result & 0x40) == 0 )
            {
              LODWORD(MessageFlags) = 0;
              LODWORD(v45) = 0;
              result = CInputGlobals::UpdateInputGlobals(
                         gpInputGlobals,
                         (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                         4LL,
                         0LL,
                         (__int64)v45,
                         MessageFlags);
            }
          }
          if ( !v52 )
          {
            return UserSessionSwitchLeaveCrit(v25, v24, v26, v36);
          }
          return result;
        }
        if ( *((int *)i + 20) > 0 )
        {
          v28 = HidIsRequestedByThisProcess(a1, i);
          if ( v28 )
          {
            v25 = *((unsigned int *)v28 + 5);
            if ( (v25 & 1) != 0 && ((v25 & 2) == 0 || v7) )
            {
              v24 = *((_QWORD *)v28 + 5);
              if ( v24 )
              {
                (*((void (__fastcall **)(struct DEVICEINFO *))v28 + 5))(a1);
                continue;
              }
              v29 = (struct tagWND *)*((_QWORD *)v28 + 4);
              v26 = *((_QWORD *)v29 + 2);
              if ( *(_QWORD *)(v26 + 432) != v4 )
              {
                v25 = grpdeskRitInput;
                if ( *((_QWORD *)v29 + 3) == grpdeskRitInput )
                {
                  v30 = *((_QWORD *)v29 + 5);
                  if ( *(char *)(v30 + 20) >= 0 && *(char *)(v30 + 19) >= 0 )
                  {
                    break;
                  }
                }
              }
            }
          }
        }
LABEL_81:
        ;
      }
      v31 = *((_QWORD *)a1 + 58);
      v32 = *(unsigned __int16 *)(v31 + 16);
      v33 = *(_WORD *)(v31 + 18);
      if ( (_WORD)v32 == 12 )
      {
        v34 = v33 == 1;
      }
      else
      {
        if ( (_WORD)v32 != 1 )
        {
          if ( (unsigned __int16)v32 >= 0xFF00u )
          {
            goto LABEL_99;
          }
          goto LABEL_77;
        }
        v34 = v33 == 9;
      }
      if ( v34 )
      {
LABEL_99:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v43 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v44 = 0;
        }
        if ( v43 || v44 )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            gFullLog,
            5u,
            0x14u,
            0x13u,
            (GUID *)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
            v29,
            *(_QWORD *)(*((_QWORD *)v29 + 2) + 440LL));
        }
        result = PostHidInput(a1, a2, a3, *(struct tagQ **)(*((_QWORD *)v29 + 2) + 440LL), v29, 1uLL);
        if ( !(_DWORD)result )
        {
          goto LABEL_83;
        }
        v5 = 1;
        goto LABEL_81;
      }
LABEL_77:
      v35 = gpqForeground;
      if ( gpqForeground )
      {
        if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(v26 + 440) + 432LL, gpqForeground + 432LL) )
        {
          v32 = *((_QWORD *)v29 + 2);
          if ( *(int *)(*(_QWORD *)(v32 + 432) + 12LL) >= 0 )
          {
            LODWORD(v45) = 5;
            EtwTraceUIPIInputError(v32, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432LL), (__int64)v45);
            goto LABEL_81;
          }
        }
      }
      v37 = SGDGetUserSessionState(v32, v35, v26) + 248;
      RIMLockShared(v37);
      if ( (*((_DWORD *)a1 + 46) & 0x2000) != 0 )
      {
        v40 = *(_QWORD *)(*((_QWORD *)a1 + 48) + 88LL);
        if ( !v40
          || *(int *)(v40 + 12) >= 0
          && ((v41 = *(_QWORD *)(*((_QWORD *)v29 + 2) + 440LL), !(unsigned __int8)IsInputThread(v40, v38, v39))
           || (*((_DWORD *)a1 + 50) & 0x80u) == 0
            ? (v42 = *(_QWORD *)(gptiCurrent + 432LL) + 896LL)
            : (v42 = *((_QWORD *)a1 + 59) + 944LL),
              !(unsigned __int8)CheckAccess(v42, v41 + 432)) )
        {
          RIMUnlockShared(v37);
          goto LABEL_81;
        }
      }
      RIMUnlockShared(v37);
      goto LABEL_99;
    }
  }
  return result;
}
