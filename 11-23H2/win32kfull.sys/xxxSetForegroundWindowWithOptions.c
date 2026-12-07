/*
 * XREFs of ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 * Callers:
 *     ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxIVSyncForeground@IVContainerForegroundSync@@YAXXZ
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     NtUserSetForegroundWindow
 *     NtUserSetForegroundWindowForApplication
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 *     xxxMenuWindowProc
 *     xxxOldNextWindow
 *     xxxRealDefWindowProc
 *     xxxSwitchToThisWindow
 *     xxxSysCommand
 * Callees:
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?IsTrayWindow@@YA_NPEAUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::RemoveForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     DSW_GetTopLevelCreatorWindow
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 *     GetNonChildAncestor
 *     IAMThreadAccessGranted
 *     IsImmersiveBandOrShellManaged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostIAMShellHookMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DqD
 *     WPP_RECORDER_AND_TRACE_SF_DqDDD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxFlashWindow
 */

char __fastcall xxxSetForegroundWindowWithOptions(const struct tagWND *a1, unsigned int a2, __int16 a3, char a4)
{
  char v5; // si
  __int64 v6; // r8
  const struct tagWND *v7; // r14
  bool v8; // bp
  __int64 v9; // rdi
  int v10; // ebx
  char v11; // r15
  char v12; // r12
  struct tagWND *v13; // rax
  __int64 v14; // rdx
  WPP_TRACE_CONTROL_BLOCK **v15; // r8
  __int64 v16; // r9
  struct tagWND *v17; // r15
  char v18; // dl
  __int64 v19; // rdi
  bool v20; // r15
  char v21; // dl
  WPP_TRACE_CONTROL_BLOCK *v22; // rcx
  const char *v23; // rax
  int v24; // edi
  char v25; // dl
  const char *v26; // rax
  char v27; // dl
  int IsEnabledDeviceUsage; // eax
  PETHREAD *v29; // rdx
  __int64 v30; // rax
  const struct tagTHREADINFO *v31; // r9
  int v32; // eax
  __int64 NonChildAncestor; // rax
  __int64 *TopLevelCreatorWindow; // rax
  char v35; // r15
  char v36; // r12
  __int64 v37; // r13
  __int64 v38; // rax
  struct tagWND *v39; // rbx
  _DWORD *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  char v44; // dl
  char v45; // dl
  char v46; // dl
  __int64 v48; // [rsp+20h] [rbp-E8h]
  __int64 MessageFlags; // [rsp+28h] [rbp-E0h]
  __int64 v50; // [rsp+30h] [rbp-D8h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-D0h]
  char v52; // [rsp+70h] [rbp-98h]
  int CanSetForegroundWindow; // [rsp+74h] [rbp-94h]
  __int64 v54; // [rsp+80h] [rbp-88h]
  struct tagWND *v55; // [rsp+80h] [rbp-88h]
  __int128 v56; // [rsp+90h] [rbp-78h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-68h]
  __int128 v58; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v59; // [rsp+B8h] [rbp-50h]
  bool v61; // [rsp+120h] [rbp+18h]

  v5 = 1;
  v6 = *((_QWORD *)a1 + 2);
  v7 = a1;
  v52 = 1;
  v8 = 0;
  v54 = *(_QWORD *)(v6 + 440);
  v9 = v54;
  v61 = v54 == gpqForeground;
  v10 = a3 & 0x1000;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    PsGetThreadId(*(PETHREAD *)v6);
    PsGetThreadId((PETHREAD)*gptiCurrent);
    WPP_RECORDER_AND_TRACE_SF_DqDDD(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      gFullLog,
      v48,
      MessageFlags,
      v50,
      (__int64)MessageGuid);
    v10 = a3 & 0x1000;
    v9 = v54;
  }
  v57 = 0LL;
  v56 = 0LL;
  v13 = _GhostWindowFromHungWindow(v7);
  v55 = v13;
  v17 = v13;
  if ( v13 )
  {
    ThreadLockAlways((__int64)v13, (__int64)&v56);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v18,
        (char)v15,
        gFullLog,
        4u,
        2u,
        0x47u,
        (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        *(_QWORD *)v17,
        *(_QWORD *)v7);
    }
    v7 = v17;
  }
  if ( v9 == gpqForeground )
  {
    v19 = *(_QWORD *)(gptiCurrent + 440LL);
    v20 = gpqForeground == v19;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_RECORDER_INITIALIZED,
        4u,
        2u,
        0x48u,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (LOBYTE(v14) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v14) = 0;
    }
    LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v23 = "Synchronously";
      if ( gpqForeground != v19 )
      {
        v23 = "Async";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v14,
        (char)v15,
        gFullLog,
        4u,
        2u,
        0x49u,
        (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
        v23);
    }
  }
  else
  {
    v24 = 2;
    CanSetForegroundWindow = anonymous_namespace_::CanSetForegroundWindow((__int64)v7, a2, (__int64)v15, v16);
    if ( CanSetForegroundWindow == 2 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v25 = 0;
      }
      if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v26 = "Remove";
        if ( v10 )
        {
          v26 = "Preserve";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v25,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          2u,
          0x4Au,
          (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          v26);
      }
      if ( !v10 )
      {
        anonymous_namespace_::RemoveForegroundActivate();
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      if ( v27 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
          4u,
          2u,
          0x4Bu,
          (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      }
      IsEnabledDeviceUsage = Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage();
      v29 = (PETHREAD *)gptiCurrent;
      if ( IsEnabledDeviceUsage && (a3 & 0x400) != 0 )
      {
        v29 = 0LL;
      }
      if ( (unsigned int)xxxSetForegroundWindow2((__int64)v7, v29, a3 & 0x7FF) )
      {
        v8 = 1;
      }
      else
      {
        v8 = 0;
        v22 = (WPP_TRACE_CONTROL_BLOCK *)grpdeskRitInput;
        if ( *(_QWORD *)(gptiCurrent + 464LL) != grpdeskRitInput )
        {
          v30 = *((_QWORD *)v7 + 5);
          if ( *(char *)(v30 + 19) >= 0
            && *(_DWORD *)(v30 + 236) != 15
            && (unsigned int)IsImmersiveBandOrShellManaged((__int64)v7, v14) )
          {
            LOBYTE(v32) = IAMThreadAccessGranted(v31);
            if ( v32 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2450);
            }
            NonChildAncestor = GetNonChildAncestor((__int64)v7);
            TopLevelCreatorWindow = (__int64 *)DSW_GetTopLevelCreatorWindow(NonChildAncestor);
            PostIAMShellHookMessage(0x22u, *TopLevelCreatorWindow);
          }
        }
      }
      v20 = 0;
    }
    else
    {
      v52 = 0;
      v22 = WPP_GLOBAL_Control;
      v15 = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v35 = 0;
      }
      v36 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v35 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        v37 = gptiCurrent;
      }
      else
      {
        v37 = gptiCurrent;
        PsGetThreadId(**((PETHREAD **)v7 + 2));
        PsGetThreadId((PETHREAD)*gptiCurrent);
        WPP_RECORDER_AND_TRACE_SF_DqD(
          WPP_GLOBAL_Control->Logger,
          v35,
          v36,
          gFullLog,
          v48,
          MessageFlags,
          v50,
          (__int64)MessageGuid);
        v15 = &WPP_GLOBAL_Control;
        v24 = 2;
      }
      if ( (a4 & 1) != 0 )
      {
        LOBYTE(v14) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
                   && WPP_GLOBAL_Control->Level >= 4u;
        LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v14,
            (char)v15,
            (__int64)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
            4u,
            2u,
            0x4Du,
            (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
        }
        v38 = GetNonChildAncestor((__int64)v7, v14, v15);
        v39 = (struct tagWND *)DSW_GetTopLevelCreatorWindow(v38);
        if ( !IsTrayWindow(v39, 1) )
        {
          v39 = v7;
          v24 = 3;
        }
        if ( *(_DWORD *)(*((_QWORD *)v39 + 5) + 236LL) != 15 )
        {
          if ( (unsigned int)IsImmersiveBandOrShellManaged((__int64)v39, v14) )
          {
            PostIAMShellHookMessage(0x22u, *(_QWORD *)v39);
          }
          else
          {
            v58 = 0LL;
            v59 = 0LL;
            ThreadLockAlways((__int64)v39, (__int64)&v58);
            v40 = (_DWORD *)UPDWORDPointer(8196LL);
            xxxFlashWindow((unsigned __int64 *)v39, v24 | ((unsigned __int16)*v40 << 16) | 0xC, 0);
            ThreadUnlock1(v42, v41, v43);
          }
        }
      }
      if ( CanSetForegroundWindow != 1 )
      {
        v20 = *(_QWORD *)(v37 + 440) == *(_QWORD *)(*((_QWORD *)v7 + 2) + 440LL);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v44 = 0;
        }
        if ( v44 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v44,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
            4u,
            2u,
            0x4Eu,
            (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
        }
        goto LABEL_100;
      }
      v20 = 0;
    }
  }
  if ( !v61 )
  {
    goto LABEL_135;
  }
LABEL_100:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v45 = 0;
  }
  if ( v45 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v45,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_GLOBAL_Control,
      4u,
      2u,
      0x4Fu,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  if ( v20 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (LOBYTE(v14) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v14) = 0;
    }
    LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        (char)v15,
        (__int64)&WPP_GLOBAL_Control,
        4u,
        2u,
        0x50u,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
    LOBYTE(v22) = *(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL) & 0xC0;
    if ( (_BYTE)v22 == 64 || !anonymous_namespace_::xxxLocalActivateWindow(v7, 0, 128) )
    {
      v8 = 0;
      goto LABEL_135;
    }
    goto LABEL_126;
  }
  if ( v7 == *(const struct tagWND **)(*(_QWORD *)(*((_QWORD *)v7 + 2) + 440LL) + 128LL) )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (LOBYTE(v14) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v14) = 0;
    }
    LOBYTE(v15) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        (char)v15,
        (__int64)&WPP_GLOBAL_Control,
        4u,
        2u,
        0x51u,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
    }
LABEL_126:
    v8 = 1;
    goto LABEL_135;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v46 = 0;
  }
  if ( v46 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v46,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (__int64)&WPP_GLOBAL_Control,
      4u,
      2u,
      0x52u,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  v8 = (unsigned int)PostEventMessageEx(
                       *((struct tagTHREADINFO **)v7 + 2),
                       *(struct tagQ **)(*((_QWORD *)v7 + 2) + 440LL),
                       6u,
                       0LL,
                       0,
                       0LL,
                       *(_QWORD *)v7,
                       0LL) != 0;
LABEL_135:
  if ( v55 )
  {
    ThreadUnlock1(v22, v14, v15);
  }
  if ( !v52 || !v8 )
  {
    return 0;
  }
  return v5;
}
