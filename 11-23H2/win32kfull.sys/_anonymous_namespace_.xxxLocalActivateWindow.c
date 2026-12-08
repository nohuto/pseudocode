/*
 * XREFs of _anonymous_namespace_::xxxLocalActivateWindow
 * Callers:
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPointerFieldspwndLastActive@UtagWND@@@tagWND@@PEAX@Z
 *     ?TraceLoggingProcessUsageDataAggregationHelper@@YAXQEAUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?xxxUpdateTray@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::RemoveEventMessage
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _GetDesktopWindow
 *     GetNonChildAncestor
 *     IsVisible
 *     LockW32Thread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     SetOrClrWF
 *     W32GetThreadWin32Thread
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 *     xxxSetWindowPos
 *     xxxWindowEvent
 */

// write access to const memory has been detected, the output may be wrong!
bool __fastcall anonymous_namespace_::xxxLocalActivateWindow(struct tagWND *a1, int a2, char a3)
{
  __int128 *v3; // rbx
  char v4; // r14
  int v6; // r15d
  unsigned __int8 v7; // r8
  ULONG MessageFlags; // r9d
  __int64 v9; // rcx
  __int64 v10; // rdx
  struct tagWND *v11; // r12
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagWND *v16; // r13
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 ThreadWin32Thread; // rax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  struct tagWND *v27; // rdx
  const struct tagWND *v28; // rdx
  __int64 v29; // rcx
  GroupedProcessForegroundBoost *v30; // rcx
  __int128 **v31; // r12
  int v32; // r15d
  struct tagWND *i; // r9
  int v34; // ebx
  char v35; // r13
  __int64 v36; // rbx
  struct tagWND *j; // rdx
  __int128 *v38; // rbx
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v48; // r9
  struct tagWND *v49; // rbx
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rax
  struct tagWND *v55; // rdx
  bool v56; // bl
  const char *v57; // rax
  WPP_TRACE_CONTROL_BLOCK *v58; // rcx
  char v59; // dl
  char v60; // r8
  USHORT v61; // ax
  __int64 v62[2]; // [rsp+50h] [rbp-89h] BYREF
  int v63; // [rsp+60h] [rbp-79h]
  __int128 v64; // [rsp+68h] [rbp-71h] BYREF
  __int64 v65; // [rsp+78h] [rbp-61h]
  __int128 v66; // [rsp+80h] [rbp-59h] BYREF
  __int64 v67; // [rsp+90h] [rbp-49h]
  __int128 v68; // [rsp+98h] [rbp-41h] BYREF
  __int64 v69; // [rsp+A8h] [rbp-31h]
  _QWORD v70[3]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v71; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-1h]
  _QWORD v73[10]; // [rsp+E0h] [rbp+7h] BYREF
  int v74; // [rsp+140h] [rbp+67h]
  int v76; // [rsp+150h] [rbp+77h]
  unsigned __int8 v77; // [rsp+158h] [rbp+7Fh]

  v3 = *(__int128 **)a1;
  v72 = 0LL;
  v67 = 0LL;
  v65 = 0LL;
  v4 = 1;
  v71 = 0LL;
  v63 = a3 & 0x80;
  v6 = a3 & 2;
  v74 = a3 & 4;
  v66 = 0LL;
  v76 = v6;
  v64 = 0LL;
  if ( a1 == (struct tagWND *)GetDesktopWindow((__int64)a1) )
  {
    return 0;
  }
  v9 = *((_QWORD *)a1 + 5);
  if ( *(char *)(v9 + 19) < 0 )
  {
    return 0;
  }
  v10 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != v10 )
  {
    return 0;
  }
  v11 = *(struct tagWND **)(v10 + 128);
  if ( a1 == v11 )
  {
    if ( (*(_BYTE *)(v9 + 18) & 0x10) == 0 )
    {
      v58 = WPP_GLOBAL_Control;
      v59 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & (unsigned __int8)MessageFlags) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v59 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v61 = 15;
        goto LABEL_106;
      }
LABEL_115:
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x8000u;
      if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 && xxxSendMessage((unsigned __int64 *)a1, 0x30Fu, 0LL, 0LL) )
      {
        if ( !v3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 846);
        }
        xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x310u, (__int64)v3, 0LL, 1);
      }
      goto LABEL_87;
    }
LABEL_98:
    v58 = WPP_GLOBAL_Control;
    v59 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & (unsigned __int8)MessageFlags) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v59 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v61 = 14;
LABEL_106:
      WPP_RECORDER_AND_TRACE_SF_q(
        v58->Logger,
        v59,
        v60,
        MessageFlags,
        4u,
        MessageFlags,
        v61,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        v3);
      goto LABEL_115;
    }
    goto LABEL_115;
  }
  if ( (*(_BYTE *)(v9 + 18) & 0x10) != 0 )
  {
    goto LABEL_98;
  }
  v62[0] = v7;
  v77 = v7;
  v12 = *(_QWORD *)(gptiCurrent + 472LL);
  v62[1] = (__int64)v3;
  if ( ((*(_BYTE *)(gptiCurrent + 688LL) | *(_BYTE *)(*(_QWORD *)v12 + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(5, (unsigned __int64)v3, (unsigned int *)v62, 5) )
  {
    return 0;
  }
  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x8000u;
  v13 = *(_QWORD *)(gptiCurrent + 440LL);
  v14 = *(_QWORD *)(v13 + 128);
  if ( v14 && *(char *)(*(_QWORD *)(v14 + 40) + 19LL) < 0 )
  {
    tagQ::SetActiveWindow(v13, 0LL);
  }
  else
  {
    v62[1] = *(_QWORD *)(v13 + 128);
    v62[0] = v13 + 136;
    HMAssignmentLock((__int64)v62, 0LL);
  }
  v15 = *(_QWORD *)(gptiCurrent + 440LL);
  v16 = *(struct tagWND **)(v15 + 128);
  if ( v16 )
  {
    if ( v15 == gpqForeground )
    {
      gpqForegroundPrev = *(_QWORD *)(gptiCurrent + 440LL);
    }
    ThreadLockAlways((__int64)v16, (__int64)&v71);
    v17 = (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v16 + 5) + 31LL) & 0x20) << 16;
    if ( !anonymous_namespace_::xxxSendNCActivateMessage(v16, v17) )
    {
      ThreadUnlock1(v19, v18, v20);
      return 0;
    }
    SetOrClrWF(1, a1, 0x210u, 1);
    PushW32ThreadLock((__int64)v3, &v64, (__int64)lambda_8abff167ce1c52ae97425dcc78c2cc12_::_lambda_invoker_cdecl_);
    xxxSendMessage((unsigned __int64 *)v16, 6u, v17, v3);
    SetOrClrWF(0, a1, 0x210u, 1);
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v23 = v64;
    *(_QWORD *)(ThreadWin32Thread + 16) = v64;
    ThreadUnlock1(v23, v24, v25);
    v6 = v76;
  }
  v26 = *(_QWORD *)(gptiCurrent + 440LL);
  v27 = *(struct tagWND **)(v26 + 128);
  if ( *(struct tagWND **)(v26 + 136) != v27
    || v11 != v27
    || *(char *)(*((_QWORD *)a1 + 5) + 19LL) < 0
    || *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) != v26 )
  {
    return 0;
  }
  if ( !v27 )
  {
    *(_DWORD *)(v26 + 396) &= ~0x800u;
  }
  tagQ::SetActiveWindow(*(_QWORD *)(gptiCurrent + 440LL), (__int64)a1);
  v29 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( v29 == gpqForeground )
  {
    v30 = *(GroupedProcessForegroundBoost **)(v29 + 136);
    if ( v30 )
    {
      GroupedProcessForegroundBoost::ApplyDeBoost(v30, v28);
    }
    GroupedProcessForegroundBoost::ApplyBoost((__int64)a1);
  }
  SetOrClrWF(1, a1, 0x210u, 1);
  PushW32ThreadLock((__int64)v3, &v64, (__int64)lambda_8abff167ce1c52ae97425dcc78c2cc12_::_lambda_invoker_cdecl_);
  xxxWindowEvent(3u, a1, 0, 0, 1);
  anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(gptiCurrent + 440LL), 6, 5);
  v31 = *(__int128 ***)(*(_QWORD *)(gptiCurrent + 440LL) + 136LL);
  *(_QWORD *)&v66 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v66;
  *((_QWORD *)&v66 + 1) = v31;
  if ( v31 )
  {
    HMLockObject((__int64)v31);
  }
  if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 && xxxSendMessage((unsigned __int64 *)a1, 0x30Fu, 0LL, 0LL) )
  {
    xxxSendNotifyMessage((struct tagWND *)0xFFFFFFFFFFFFFFFFLL, 0x310u, (__int64)v3, 0LL, 1);
  }
  if ( v6 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x40) != 0 )
  {
    v32 = 0;
  }
  else
  {
    v32 = 0;
    for ( i = *(struct tagWND **)(GetDesktopWindow((__int64)a1) + 112);
          i && (*(_BYTE *)(*((_QWORD *)i + 5) + 31LL) & 0x10) == 0;
          i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      ;
    }
    if ( (a1 != i || v31 && !(unsigned int)IsVisible((__int64)v31))
      && (!v74 || gpqForeground == *(_QWORD *)(gptiCurrent + 440LL)) )
    {
      v34 = 19;
      if ( a1 != i )
      {
        v34 = 3;
      }
      xxxSetWindowPos(a1, 0LL, 0, 0, 0, 0, v34);
      if ( (v34 & 0x10) == 0 )
      {
        TraceLoggingProcessUsageDataAggregationHelper(a1);
      }
    }
  }
  v35 = 0;
  if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x200) != 0 )
  {
    goto LABEL_55;
  }
  if ( !v31 )
  {
    goto LABEL_54;
  }
  if ( v31[2] != *((__int128 **)a1 + 2) )
  {
    v36 = (__int64)v31[2];
    v62[0] = v36;
    v68 = 0LL;
    v69 = 0LL;
    *(_DWORD *)(v36 + 496) |= 0x200u;
    v62[1] = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent);
    LockW32Thread(v36, &v68);
    xxxSendActivateAppMessage((const struct tagAAS *)v62);
    *(_DWORD *)(v36 + 496) &= ~0x200u;
    PopAndFreeW32ThreadLock((__int64)&v68);
    v32 = HIDWORD(v62[1]);
LABEL_54:
    *(_DWORD *)(gptiCurrent + 496LL) |= 0x200u;
    v62[0] = *((_QWORD *)a1 + 2);
    v35 = 1;
    LODWORD(v62[1]) = a2;
    HIDWORD(v62[1]) = v32 & 0xFFFFFFFC | 1;
    xxxSendActivateAppMessage((const struct tagAAS *)v62);
  }
LABEL_55:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) != 0 )
  {
    SetOrClrWF(1, a1, 0x101u, 1);
  }
  if ( *(char *)(*((_QWORD *)a1 + 5) + 19LL) >= 0 )
  {
    for ( j = a1; *((_QWORD *)j + 15); j = (struct tagWND *)*((_QWORD *)j + 15) )
    {
      ;
    }
    *(_OWORD *)v62 = *(_OWORD *)LockPointer(v73, (__int64)j + 200, (__int64)a1);
    HMAssignmentLock((__int64)v62, 0LL);
  }
  v38 = 0LL;
  if ( v31 )
  {
    v38 = *v31;
  }
  v39 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == gpqForeground;
  v40 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  if ( v40 )
  {
    v39 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v40 + 40) + 31LL) & 0x20) << 16;
  }
  anonymous_namespace_::xxxSendNCActivateMessage(a1, v39);
  v41 = v77 + 1LL;
  v42 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  if ( v42 )
  {
    v41 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 0x20) << 16;
  }
  xxxSendMessage((unsigned __int64 *)a1, 6u, v41, v38);
  xxxUpdateTray(a1);
  ThreadUnlock1(v44, v43, v45);
  SetOrClrWF(0, a1, 0x101u, 1);
  if ( v63 )
  {
    v46 = *(_QWORD *)(gptiCurrent + 440LL);
    if ( (*(_DWORD *)(v46 + 396) & 0x800) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v46 + 120));
      if ( v48 != NonChildAncestor )
      {
        v49 = 0LL;
        if ( v48 && (*(_BYTE *)(*(_QWORD *)(v48 + 40) + 31LL) & 0x20) == 0 )
        {
          v49 = (struct tagWND *)v48;
        }
        v70[0] = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = v70;
        v70[2] = 0LL;
        v70[1] = v48;
        if ( v48 )
        {
          HMLockObject(v48);
        }
        anonymous_namespace_::xxxSendFocusMessages(gptiCurrent, v49);
        ThreadUnlock1(v51, v50, v52);
      }
    }
  }
  *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) |= 0x40u;
  if ( gppiScreenSaver )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) != gppiScreenSaver )
    {
      CInputGlobals::UpdateLastInputTime(
        gpInputGlobals,
        (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
       * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
        8LL);
      *(_DWORD *)(gppiScreenSaver + 12LL) &= ~0x400000u;
      v53 = *(_QWORD *)(gppiScreenSaver + 336LL);
      if ( v53 )
      {
        ForegroundBoost::SetForegroundPriority(v53, 1LL);
      }
    }
  }
  else if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput && !gbBlockSendInputResets )
  {
    CInputGlobals::UpdateLastInputTime(
      gpInputGlobals,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      8LL);
  }
  if ( v35 )
  {
    *(_DWORD *)(gptiCurrent + 496LL) &= ~0x200u;
  }
  SetOrClrWF(0, a1, 0x210u, 1);
  v54 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  *(_QWORD *)(v54 + 16) = v64;
LABEL_87:
  v55 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  v56 = v55 == a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v57 = "Activated";
    if ( v55 != a1 )
    {
      v57 = "Not Active";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v4,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x10u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      *(_QWORD *)a1,
      v57);
  }
  return v56;
}
