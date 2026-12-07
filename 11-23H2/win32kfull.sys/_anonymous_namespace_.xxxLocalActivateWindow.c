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
  __int64 v3; // rbx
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
  __int64 v31; // r12
  int v32; // r15d
  struct tagWND *i; // r9
  int v34; // ebx
  char v35; // r13
  __int64 v36; // rbx
  struct tagWND *j; // rdx
  __int64 v38; // r9
  __int64 v39; // rax
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 NonChildAncestor; // rax
  __int64 v49; // r9
  struct tagWND *v50; // rbx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // rax
  struct tagWND *v56; // rdx
  bool v57; // bl
  const char *v58; // rax
  WPP_TRACE_CONTROL_BLOCK *v59; // rcx
  char v60; // dl
  char v61; // r8
  USHORT v62; // ax
  __int64 v63[2]; // [rsp+50h] [rbp-89h] BYREF
  int v64; // [rsp+60h] [rbp-79h]
  __int128 v65; // [rsp+68h] [rbp-71h] BYREF
  __int64 v66; // [rsp+78h] [rbp-61h]
  __int128 v67; // [rsp+80h] [rbp-59h] BYREF
  __int64 v68; // [rsp+90h] [rbp-49h]
  __int128 v69; // [rsp+98h] [rbp-41h] BYREF
  __int64 v70; // [rsp+A8h] [rbp-31h]
  _QWORD v71[3]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v72; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-1h]
  _QWORD v74[10]; // [rsp+E0h] [rbp+7h] BYREF
  int v75; // [rsp+140h] [rbp+67h]
  int v77; // [rsp+150h] [rbp+77h]
  unsigned __int8 v78; // [rsp+158h] [rbp+7Fh]

  v3 = *(_QWORD *)a1;
  v73 = 0LL;
  v68 = 0LL;
  v66 = 0LL;
  v4 = 1;
  v72 = 0LL;
  v64 = a3 & 0x80;
  v6 = a3 & 2;
  v75 = a3 & 4;
  v67 = 0LL;
  v77 = v6;
  v65 = 0LL;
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
      v59 = WPP_GLOBAL_Control;
      v60 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & (unsigned __int8)MessageFlags) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v60 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v62 = 15;
        goto LABEL_104;
      }
LABEL_113:
      *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) &= ~0x8000u;
      if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 && xxxSendMessage(a1, 783LL, 0LL) )
      {
        if ( !v3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 846);
        }
        xxxSendNotifyMessage(-1LL, 784LL, v3, 0LL, 1);
      }
      goto LABEL_85;
    }
LABEL_96:
    v59 = WPP_GLOBAL_Control;
    v60 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && ((unsigned __int8)WPP_GLOBAL_Control->Flags[0] & (unsigned __int8)MessageFlags) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v60 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v62 = 14;
LABEL_104:
      WPP_RECORDER_AND_TRACE_SF_q(
        v59->Logger,
        v60,
        v61,
        MessageFlags,
        4u,
        MessageFlags,
        v62,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        v3);
      goto LABEL_113;
    }
    goto LABEL_113;
  }
  if ( (*(_BYTE *)(v9 + 18) & 0x10) != 0 )
  {
    goto LABEL_96;
  }
  v63[0] = v7;
  v78 = v7;
  v12 = *(_QWORD *)(gptiCurrent + 472LL);
  v63[1] = v3;
  if ( ((*(_BYTE *)(gptiCurrent + 688LL) | *(_BYTE *)(*(_QWORD *)v12 + 16LL)) & 0x40) != 0
    && (unsigned int)xxxCallHook(5LL, v3, (unsigned int *)v63, 5) )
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
    v63[1] = *(_QWORD *)(v13 + 128);
    v63[0] = v13 + 136;
    HMAssignmentLock((__int64)v63, 0LL);
  }
  v15 = *(_QWORD *)(gptiCurrent + 440LL);
  v16 = *(struct tagWND **)(v15 + 128);
  if ( v16 )
  {
    if ( v15 == gpqForeground )
    {
      gpqForegroundPrev = *(_QWORD *)(gptiCurrent + 440LL);
    }
    ThreadLockAlways((__int64)v16, (__int64)&v72);
    v17 = (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v16 + 5) + 31LL) & 0x20) << 16;
    if ( !anonymous_namespace_::xxxSendNCActivateMessage(v16, v17) )
    {
      ThreadUnlock1(v19, v18, v20);
      return 0;
    }
    SetOrClrWF(1, a1, 0x210u, 1);
    PushW32ThreadLock(v3, &v65, (__int64)lambda_8abff167ce1c52ae97425dcc78c2cc12_::_lambda_invoker_cdecl_);
    xxxSendMessage(v16, 6LL, v17);
    SetOrClrWF(0, a1, 0x210u, 1);
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    v23 = v65;
    *(_QWORD *)(ThreadWin32Thread + 16) = v65;
    ThreadUnlock1(v23, v24, v25);
    v6 = v77;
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
  PushW32ThreadLock(v3, &v65, (__int64)lambda_8abff167ce1c52ae97425dcc78c2cc12_::_lambda_invoker_cdecl_);
  xxxWindowEvent(3u, a1, 0, 0, 1);
  anonymous_namespace_::RemoveEventMessage(*(_QWORD *)(gptiCurrent + 440LL), 6, 5);
  v31 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 136LL);
  *(_QWORD *)&v67 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v67;
  *((_QWORD *)&v67 + 1) = v31;
  if ( v31 )
  {
    HMLockObject(v31);
  }
  if ( (*(_DWORD *)(gpsi + 7004LL) & 1) != 0 && xxxSendMessage(a1, 783LL, 0LL) )
  {
    xxxSendNotifyMessage(-1LL, 784LL, v3, 0LL, 1);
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
    if ( (a1 != i || v31 && !(unsigned int)IsVisible(v31))
      && (!v75 || gpqForeground == *(_QWORD *)(gptiCurrent + 440LL)) )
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
  if ( *(_QWORD *)(v31 + 16) != *((_QWORD *)a1 + 2) )
  {
    v36 = *(_QWORD *)(v31 + 16);
    v63[0] = v36;
    v69 = 0LL;
    v70 = 0LL;
    *(_DWORD *)(v36 + 496) |= 0x200u;
    v63[1] = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent);
    LockW32Thread(v36, &v69);
    xxxSendActivateAppMessage((const struct tagAAS *)v63);
    *(_DWORD *)(v36 + 496) &= ~0x200u;
    PopAndFreeW32ThreadLock((__int64)&v69);
    v32 = HIDWORD(v63[1]);
LABEL_54:
    *(_DWORD *)(gptiCurrent + 496LL) |= 0x200u;
    v63[0] = *((_QWORD *)a1 + 2);
    v35 = 1;
    LODWORD(v63[1]) = a2;
    HIDWORD(v63[1]) = v32 & 0xFFFFFFFC | 1;
    xxxSendActivateAppMessage((const struct tagAAS *)v63);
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
    *(_OWORD *)v63 = *(_OWORD *)LockPointer(v74, (__int64)j + 200, (__int64)a1);
    HMAssignmentLock((__int64)v63, 0LL);
  }
  v38 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == gpqForeground;
  v39 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  if ( v39 )
  {
    v38 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v39 + 40) + 31LL) & 0x20) << 16;
  }
  anonymous_namespace_::xxxSendNCActivateMessage(a1, v38);
  v40 = v78 + 1LL;
  v41 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  if ( v41 )
  {
    v40 |= (unsigned __int64)(*(_BYTE *)(*(_QWORD *)(v41 + 40) + 31LL) & 0x20) << 16;
  }
  xxxSendMessage(a1, 6LL, v40);
  xxxUpdateTray(a1);
  ThreadUnlock1(v43, v42, v44);
  SetOrClrWF(0, a1, 0x101u, 1);
  if ( v64 )
  {
    v47 = *(_QWORD *)(gptiCurrent + 440LL);
    if ( (*(_DWORD *)(v47 + 396) & 0x800) == 0 )
    {
      NonChildAncestor = GetNonChildAncestor(*(_QWORD *)(v47 + 120), v45, v46, *(_QWORD *)(v47 + 128));
      if ( v49 != NonChildAncestor )
      {
        v50 = 0LL;
        if ( v49 && (*(_BYTE *)(*(_QWORD *)(v49 + 40) + 31LL) & 0x20) == 0 )
        {
          v50 = (struct tagWND *)v49;
        }
        v71[0] = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = v71;
        v71[2] = 0LL;
        v71[1] = v49;
        if ( v49 )
        {
          HMLockObject(v49);
        }
        anonymous_namespace_::xxxSendFocusMessages(gptiCurrent, v50);
        ThreadUnlock1(v52, v51, v53);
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
      v54 = *(_QWORD *)(gppiScreenSaver + 336LL);
      if ( v54 )
      {
        ForegroundBoost::SetForegroundPriority(v54, 1LL);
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
  v55 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  *(_QWORD *)(v55 + 16) = v65;
LABEL_85:
  v56 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 128LL);
  v57 = v56 == a1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v58 = "Activated";
    if ( v56 != a1 )
    {
      v58 = "Not Active";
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
      v58);
  }
  return v57;
}
