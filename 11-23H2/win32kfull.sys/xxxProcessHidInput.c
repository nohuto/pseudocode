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

__int64 __fastcall xxxProcessHidInput(struct DEVICEINFO *a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r13
  int v5; // r12d
  __int64 v7; // r15
  char v8; // r8
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  char v12; // dl
  char v13; // r8
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  struct tagPROCESS_HID_REQUEST *v15; // rax
  struct tagWND *v16; // rbx
  struct tagQ *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rcx
  WPP_TRACE_CONTROL_BLOCK *v20; // rbx
  char v21; // dl
  char v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct tagPROCESS_HID_TABLE *i; // r14
  struct tagPROCESS_HID_REQUEST *v27; // rax
  struct tagWND *v28; // rbp
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int16 v32; // dx
  bool v33; // zf
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rcx
  char v42; // dl
  char v43; // r8
  struct tagWND *v44; // [rsp+20h] [rbp-78h]
  __int64 MessageFlags; // [rsp+28h] [rbp-70h]
  __int64 v46; // [rsp+30h] [rbp-68h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-60h]
  char v48[8]; // [rsp+40h] [rbp-58h]
  void *v49; // [rsp+A8h] [rbp+10h]
  char v51; // [rsp+B8h] [rbp+20h] BYREF

  v49 = (void *)a2;
  v4 = 0LL;
  v5 = 0;
  v7 = 1LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
    || (LOBYTE(a2) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(a2) = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( (_BYTE)a2 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      a2,
      v8,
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
      ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v51, a2);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
        || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v12 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v13 = 0;
      }
      if ( v12 || v13 )
      {
        *(_DWORD *)v48 = *(unsigned __int16 *)(*((_QWORD *)a1 + 57) + 44LL);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          gFullLog,
          5u,
          0x14u,
          0x10u,
          (GUID *)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
          *(_QWORD *)v48,
          a3);
      }
      if ( gpqForeground )
      {
        v4 = *(_QWORD *)(PtiKbdFromQ(gpqForeground) + 432);
        v15 = HidIsRequestedByThisProcess(a1, *(struct tagPROCESS_HID_TABLE **)(v4 + 856));
        if ( v15 )
        {
          v14 = (WPP_TRACE_CONTROL_BLOCK *)gpqForeground;
          v16 = (struct tagWND *)*((_QWORD *)v15 + 4);
          v17 = (struct tagQ *)gpqForeground;
          if ( !v16
            || (v17 = *(struct tagQ **)(*((_QWORD *)v16 + 2) + 440LL), *(char *)(*((_QWORD *)v16 + 5) + 20LL) >= 0) )
          {
            if ( (*((_DWORD *)a1 + 46) & 0x20) == 0
              || (v18 = *(unsigned int *)(*((_QWORD *)a1 + 59) + 360LL), (v18 & 0x10) != 0)
              || (!(unsigned __int8)IsInputThread(v18, v10, v11)
                ? (v19 = *(_QWORD *)(gptiCurrent + 432LL) + 896LL)
                : (v19 = *((_QWORD *)a1 + 59) + 944LL),
                  (unsigned __int8)CheckAccess(v19, (__int64)v17 + 432)) )
            {
              v7 = 1LL;
              if ( (unsigned int)PostHidInput(a1, v49, a3, v17, v16, 0LL) )
              {
                v5 = 1;
                v7 = 0LL;
              }
            }
          }
        }
        else
        {
          v20 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
            || (LOBYTE(v10) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v10) = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (LOBYTE(v11) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            LOBYTE(v11) = 0;
          }
          if ( (_BYTE)v10 || (_BYTE)v11 )
          {
            PtiKbdFromQ(gpqForeground);
            WPP_RECORDER_AND_TRACE_SF_DDq(
              v20->Logger,
              v21,
              v22,
              gFullLog,
              (__int64)v44,
              MessageFlags,
              v46,
              (__int64)MessageGuid);
          }
        }
      }
      else
      {
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (LOBYTE(v10) = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          LOBYTE(v10) = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (LOBYTE(v11) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          LOBYTE(v11) = 0;
        }
        if ( (_BYTE)v10 || (_BYTE)v11 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v10,
            v11,
            (__int64)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
            5u,
            0x14u,
            0x11u,
            (LPGUID)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids);
        }
      }
      for ( i = *(struct tagPROCESS_HID_TABLE **)(SGDGetUserSessionState(v14, v10, v11) + 416);
            ;
            i = *(struct tagPROCESS_HID_TABLE **)i )
      {
        result = SGDGetUserSessionState(v24, v23, v25) + 416;
        if ( i == (struct tagPROCESS_HID_TABLE *)result )
        {
LABEL_83:
          if ( v5 )
          {
            result = *((unsigned int *)a1 + 50);
            if ( (result & 0x40) == 0 )
            {
              LODWORD(MessageFlags) = 0;
              LODWORD(v44) = 0;
              result = CInputGlobals::UpdateInputGlobals(
                         gpInputGlobals,
                         (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                        * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
                         4LL,
                         0LL,
                         (__int64)v44,
                         MessageFlags);
            }
          }
          if ( !v51 )
          {
            return UserSessionSwitchLeaveCrit(v24, v23, v25, v35);
          }
          return result;
        }
        if ( *((int *)i + 20) > 0 )
        {
          v27 = HidIsRequestedByThisProcess(a1, i);
          if ( v27 )
          {
            v24 = *((unsigned int *)v27 + 5);
            if ( (v24 & 1) != 0 && ((v24 & 2) == 0 || v7) )
            {
              v23 = *((_QWORD *)v27 + 5);
              if ( v23 )
              {
                (*((void (__fastcall **)(struct DEVICEINFO *))v27 + 5))(a1);
                continue;
              }
              v28 = (struct tagWND *)*((_QWORD *)v27 + 4);
              v25 = *((_QWORD *)v28 + 2);
              if ( *(_QWORD *)(v25 + 432) != v4 )
              {
                v24 = grpdeskRitInput;
                if ( *((_QWORD *)v28 + 3) == grpdeskRitInput )
                {
                  v29 = *((_QWORD *)v28 + 5);
                  if ( *(char *)(v29 + 20) >= 0 && *(char *)(v29 + 19) >= 0 )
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
      v30 = *((_QWORD *)a1 + 58);
      v31 = *(unsigned __int16 *)(v30 + 16);
      v32 = *(_WORD *)(v30 + 18);
      if ( (_WORD)v31 == 12 )
      {
        v33 = v32 == 1;
      }
      else
      {
        if ( (_WORD)v31 != 1 )
        {
          if ( (unsigned __int16)v31 >= 0xFF00u )
          {
            goto LABEL_99;
          }
          goto LABEL_77;
        }
        v33 = v32 == 9;
      }
      if ( v33 )
      {
LABEL_99:
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
          || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v42 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v43 = 0;
        }
        if ( v42 || v43 )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v42,
            v43,
            gFullLog,
            5u,
            0x14u,
            0x13u,
            (GUID *)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
            v28,
            *(_QWORD *)(*((_QWORD *)v28 + 2) + 440LL));
        }
        result = PostHidInput(a1, v49, a3, *(struct tagQ **)(*((_QWORD *)v28 + 2) + 440LL), v28, 1uLL);
        if ( !(_DWORD)result )
        {
          goto LABEL_83;
        }
        v5 = 1;
        goto LABEL_81;
      }
LABEL_77:
      v34 = gpqForeground;
      if ( gpqForeground )
      {
        if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(v25 + 440) + 432LL, gpqForeground + 432LL) )
        {
          v31 = *((_QWORD *)v28 + 2);
          if ( *(int *)(*(_QWORD *)(v31 + 432) + 12LL) >= 0 )
          {
            LODWORD(v44) = 5;
            EtwTraceUIPIInputError(v31, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432LL), (__int64)v44);
            goto LABEL_81;
          }
        }
      }
      v36 = SGDGetUserSessionState(v31, v34, v25) + 248;
      RIMLockShared(v36);
      if ( (*((_DWORD *)a1 + 46) & 0x2000) != 0 )
      {
        v39 = *(_QWORD *)(*((_QWORD *)a1 + 48) + 88LL);
        if ( !v39
          || *(int *)(v39 + 12) >= 0
          && ((v40 = *(_QWORD *)(*((_QWORD *)v28 + 2) + 440LL), !(unsigned __int8)IsInputThread(v39, v37, v38))
           || (*((_DWORD *)a1 + 50) & 0x80u) == 0
            ? (v41 = *(_QWORD *)(gptiCurrent + 432LL) + 896LL)
            : (v41 = *((_QWORD *)a1 + 59) + 944LL),
              !(unsigned __int8)CheckAccess(v41, v40 + 432)) )
        {
          RIMUnlockShared(v36);
          goto LABEL_81;
        }
      }
      RIMUnlockShared(v36);
      goto LABEL_99;
    }
  }
  return result;
}
