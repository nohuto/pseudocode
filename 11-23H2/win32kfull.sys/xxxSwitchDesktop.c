/*
 * XREFs of xxxSwitchDesktop
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     NtUserSwitchDesktop
 *     RawInputThread
 *     RemoteDisableScreen
 *     RemoteRedrawScreen
 *     xxxSwitchDesktopWithFade
 * Callees:
 *     ?FreeEdgyFrameData@Edgy@@YAXPEAUtagEDGY_DATA@@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     _guard_dispatch_icall_nop
 *     bSetDevDragRect
 *     ClearKeyboardStates
 *     ComposeWindow
 *     DrvOcclusionStateChangeNotify
 *     DwmSyncDesktopSwitch
 *     EraseBitmap
 *     FreeAllSpbs
 *     GreDesktopSwitch
 *     GreLddmProcessDesktopSwitch
 *     IPostQuitMessage
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     SetPointer
 *     SetTimerCoalescingTolerance
 *     StopFade
 *     SuppressPointerDeviceContacts
 *     UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     WPP_RECORDER_AND_TRACE_SF_SL
 *     xxxBroadcastDisplaySettingsChange
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     xxxWindowEvent
 *     zzzCancelJournalling
 *     zzzEnableDwmPointerSupport
 *     zzzSetDesktop
 */

__int64 __fastcall xxxSwitchDesktop(__int64 a1, __int64 a2, char a3, int a4)
{
  __int64 v6; // r13
  char v8; // si
  char v9; // bl
  int *v10; // r9
  char v11; // r15
  __int64 v12; // r9
  __int64 NameInfo; // rax
  const char *v14; // rcx
  char v15; // bl
  char v16; // r14
  __int64 v17; // r9
  __int64 v18; // rax
  const char *v19; // rcx
  _KTHREAD *CurrentThread; // rbx
  struct tagEDGY_DATA *v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r12
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  HWND v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  _QWORD *v31; // r15
  _QWORD *v32; // rbx
  __int64 v33; // r14
  __int64 v34; // rbx
  HBRUSH v35; // rcx
  int v36; // r14d
  Edgy *v37; // rcx
  struct tagWND **v38; // rcx
  int v39; // r13d
  __int64 v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 **v46; // rax
  __int64 v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // r8
  __int64 v50; // r9
  void *v51; // rax
  int v52; // r8d
  __int64 v53; // rcx
  int v54; // ebx
  unsigned int v55; // ebx
  __int64 v56; // r12
  const struct tagWND *v57; // rbx
  __int64 v58; // r14
  __int64 v59; // r15
  int v60; // r8d
  _QWORD *v61; // rdx
  int WindowCloakState; // eax
  int v63; // r8d
  int v64; // eax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  PETHREAD *v68; // r14
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  _QWORD *i; // rbx
  __int64 v76; // rcx
  int v77; // eax
  __m128i si128; // xmm0
  __int64 v79; // rdx
  __int64 v80; // rcx
  HANDLE ThreadProcessId; // rax
  __int64 v82; // r8
  int v83; // eax
  int ObjectType; // [rsp+20h] [rbp-B9h]
  int ObjectTypea; // [rsp+20h] [rbp-B9h]
  int AccessMode; // [rsp+28h] [rbp-B1h]
  int Handle; // [rsp+30h] [rbp-A9h]
  int MessageGuid; // [rsp+38h] [rbp-A1h]
  int v89[2]; // [rsp+40h] [rbp-99h]
  HANDLE v90; // [rsp+50h] [rbp-89h] BYREF
  __int64 v91; // [rsp+58h] [rbp-81h]
  __int64 v92; // [rsp+60h] [rbp-79h]
  PETHREAD Thread; // [rsp+68h] [rbp-71h]
  __int128 v94; // [rsp+70h] [rbp-69h] BYREF
  __int64 v95; // [rsp+80h] [rbp-59h]
  __int128 v96; // [rsp+88h] [rbp-51h] BYREF
  __int64 v97; // [rsp+98h] [rbp-41h]
  _QWORD v98[2]; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v99[3]; // [rsp+B0h] [rbp-29h] BYREF
  __int128 v100; // [rsp+C8h] [rbp-11h] BYREF
  __int64 v101; // [rsp+D8h] [rbp-1h]
  __int128 v102; // [rsp+E0h] [rbp+7h] BYREF
  __int64 v103; // [rsp+F0h] [rbp+17h]

  v97 = 0LL;
  v95 = 0LL;
  v103 = 0LL;
  v6 = a1;
  v96 = 0LL;
  v94 = 0LL;
  v91 = gptiCurrent;
  v90 = 0LL;
  v101 = 0LL;
  v102 = 0LL;
  v100 = 0LL;
  if ( !a2 )
  {
    return 3221225473LL;
  }
  if ( a2 == grpdeskRitInput )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a2 + 48) & 8) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a1 )
  {
    v6 = *(_QWORD *)(a2 + 40);
  }
  if ( (*(_DWORD *)(v6 + 64) & 4) != 0 )
  {
    return 3221225485LL;
  }
  v92 = *(_QWORD *)(v6 + 56);
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( !ObQueryNameInfo(a2) || ObQueryNameInfo(a2) == -8 )
    {
      v14 = 0LL;
    }
    else
    {
      NameInfo = ObQueryNameInfo(a2);
      if ( NameInfo )
      {
        NameInfo = ObQueryNameInfo(a2) + 8;
      }
      v14 = *(const char **)(NameInfo + 8);
    }
    WPP_RECORDER_AND_TRACE_SF_SL(
      WPP_GLOBAL_Control->Logger,
      v9,
      v11,
      v12,
      ObjectType,
      AccessMode,
      Handle,
      MessageGuid,
      v14);
    v10 = &WPP_RECORDER_INITIALIZED;
  }
  if ( grpdeskRitInput )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      if ( !ObQueryNameInfo(a2) || ObQueryNameInfo(a2) == -8 )
      {
        v19 = 0LL;
      }
      else
      {
        v18 = ObQueryNameInfo(a2);
        if ( v18 )
        {
          v18 = ObQueryNameInfo(a2) + 8;
        }
        v19 = *(const char **)(v18 + 8);
      }
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        v17,
        ObjectType,
        AccessMode,
        Handle,
        MessageGuid,
        v19);
    }
  }
  CurrentThread = KeGetCurrentThread();
  Thread = CurrentThread;
  if ( (PVOID)a2 != gspdeskDisconnect
    && !PsIsSystemThread(CurrentThread)
    && (PVOID)a2 != grpdeskLogon
    && (*(_DWORD *)(v6 + 64) & 1) != 0
    && (a3 & 2) == 0
    && PsGetThreadProcessId(CurrentThread) != (HANDLE)gpidLogon )
  {
    return 3221225506LL;
  }
  if ( gbDesktopLocked && (!gspdeskDisconnect || (PVOID)a2 != gspdeskDisconnect) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80u) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)v10,
        4u,
        8u,
        0x1Au,
        (LPGUID)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids);
    }
    LockObjectAssignment(gspdeskShouldBeForeground, a2);
    return 0LL;
  }
  PushW32ThreadLock(a2, &v102, UserDereferenceObject);
  ObfReferenceObject((PVOID)a2);
  ObOpenObjectByPointer((PVOID)a2, 0x200u, 0LL, 0x1F0003u, (POBJECT_TYPE)ExDesktopObjectType, 0, &v90);
  PushW32ThreadLock((__int64)v90, &v100, (__int64)AllowDesktopDestruction);
  v23 = v91;
  if ( *(_QWORD *)(v91 + 464) )
  {
    zzzCancelJournalling();
    SuppressPointerDeviceContacts(v25, v24, v26);
  }
  v27 = gspwndAltTab;
  if ( gspwndAltTab )
  {
    v99[0] = *(_QWORD *)(v23 + 424);
    *(_QWORD *)(v23 + 424) = v99;
    v99[2] = 0LL;
    v99[1] = v27;
    HMLockObject((__int64)v27);
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout((unsigned __int64 *)gspwndAltTab, 0x10u, 0LL, 0LL, 0, 0, 0LL, 1, 1);
    ThreadUnlock1(v29, v28, v30);
  }
  if ( grpdeskRitInput )
  {
    if ( *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL) )
    {
      v21 = (struct tagEDGY_DATA *)gpqForeground;
      if ( gpqForeground )
      {
        v98[0] = grpdeskRitInput + 88LL;
        v98[1] = *(_QWORD *)(gpqForeground + 128LL);
        HMAssignmentLock((__int64)v98, 0LL);
        xxxSetForegroundWindow2(0LL, (PETHREAD *)v23, 0x20u);
      }
    }
  }
  if ( grpdeskRitInput )
  {
    v31 = (_QWORD *)(grpdeskRitInput + 176LL);
    v32 = *(_QWORD **)(grpdeskRitInput + 176LL);
    if ( (_QWORD *)*v31 != v31 )
    {
      do
      {
        v33 = *(v32 - 39);
        if ( (*(_DWORD *)(v33 + 396) & 1) != 0 )
        {
          PostUpdateKeyStateEvent(*(v32 - 39));
        }
        *(_DWORD *)(v33 + 396) &= ~0x100u;
        v32 = (_QWORD *)*v32;
      }
      while ( v32 != v31 );
    }
  }
  if ( grpdeskRitInput && (*(_DWORD *)(**(_QWORD **)(grpdeskRitInput + 8LL) + 64LL) & 1) != 0 )
  {
    if ( *(_QWORD *)&gfade[4] )
    {
      StopFade();
    }
    bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
    ComposeWindow(*(struct tagWND **)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL), 6);
    v34 = *(_QWORD *)(gpDispInfo + 40LL);
    GreLockDynamicModeChange(v34);
    GreUnlockDynamicModeChange(v34);
    v35 = *(HBRUSH *)(v6 + 120);
    if ( v35 )
    {
      EraseBitmap(v35);
    }
    v36 = 1;
  }
  else
  {
    v36 = 0;
  }
  if ( grpdeskRitInput )
  {
    v37 = *(Edgy **)(grpdeskRitInput + 248LL);
    if ( v37 )
    {
      Edgy::FreeEdgyFrameData(v37, v21, v22);
    }
  }
  LockObjectAssignment(grpdeskRitInput, a2);
  gdwRitInputDesktopId = ***(_QWORD ***)(grpdeskRitInput + 8LL);
  SynchronizeContext();
  UpdateInUserCritUpdatedPointerRedirectedGlobalsOnDesktopSwitch();
  CitDesktopSwitch();
  v38 = *(struct tagWND ***)(a2 + 8);
  if ( (*((_DWORD *)*v38 + 16) & 1) != 0 )
  {
    ComposeWindow(v38[3], 5);
  }
  FreeAllSpbs();
  v39 = zzzSetDesktop(gptiRit, a2, 0LL);
  if ( v39 >= 0 )
  {
    v40 = v92;
    v41 = *(_QWORD *)(v92 + 24);
    if ( *(_QWORD *)(*(_QWORD *)(v92 + 16) + 440LL) != v41 )
    {
      AllocQueue(0LL, v41);
      tagQ::zzzAttachToQueue(*(tagQ **)(v40 + 24), *(struct tagTHREADINFO **)(v40 + 16), 0LL, 0);
    }
    v39 = zzzSetDesktop(*(struct tagTHREADINFO **)(v40 + 16), a2, 0LL);
    if ( v39 >= 0 )
    {
      v44 = *(_QWORD *)(v40 + 16);
      if ( *(_QWORD *)(v44 + 464) != grpdeskRitInput )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4174);
      }
      if ( a2 != grpdeskRitInput )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4175);
      }
      v45 = **(_QWORD **)(a2 + 8);
      if ( (*(_DWORD *)(v45 + 64) & 1) != 0 )
      {
        UserSessionSwitchLeaveCrit(v45, v44, v42, v43);
        v46 = *(__int64 ***)(a2 + 8);
        v47 = **v46;
        v51 = (void *)UserReferenceDwmApiPort(*v46, v48, v49, v50);
        DwmSyncDesktopSwitch(v51, v47, a4);
        EnterCrit(1LL, 0LL);
      }
      if ( !gbIgnoreStressedOutStuff && a2 != grpdeskRitInput )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4189);
      }
      if ( !v36 || (v52 = 1, (*(_DWORD *)(**(_QWORD **)(grpdeskRitInput + 8LL) + 64LL) & 1) == 0) )
      {
        v52 = 0;
      }
      GreDesktopSwitch(
        *(_QWORD *)(gpDispInfo + 40LL),
        *(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1,
        v52,
        ***(_QWORD ***)(a2 + 8),
        ObjectTypea);
      if ( v36 == (*(_DWORD *)(**(_QWORD **)(grpdeskRitInput + 8LL) + 64LL) & 1) )
      {
        SetPointer(0LL);
        SetPointer((CursorApiRouter *)1);
      }
      else
      {
        zzzEnableDwmPointerSupport(*(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1, 0);
      }
      v53 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
      *(_QWORD *)&v94 = *(_QWORD *)(v23 + 424);
      *(_QWORD *)(v23 + 424) = &v94;
      *((_QWORD *)&v94 + 1) = v53;
      if ( v53 )
      {
        HMLockObject(v53);
      }
      GreLddmProcessDesktopSwitch();
      if ( !v36 || (v54 = 9, (*(_DWORD *)(**(_QWORD **)(grpdeskRitInput + 8LL) + 64LL) & 1) == 0) )
      {
        v54 = 1;
      }
      v55 = (4 * (*(_DWORD *)(**(_QWORD **)(a2 + 8) + 64LL) & 1)) | v54;
      GreSuspendDirectDraw(*(_QWORD *)(gpDispInfo + 40LL));
      xxxSetWindowPos(*(struct tagWND **)(*(_QWORD *)(a2 + 8) + 24LL), 0LL, 0, 0, 0, 0, 323);
      if ( !gbIgnoreStressedOutStuff && a2 != grpdeskRitInput )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4243);
      }
      GreResumeDirectDraw(*(_QWORD *)(gpDispInfo + 40LL), v55);
      v56 = a2 + 88;
      v57 = *(const struct tagWND **)(a2 + 88);
      if ( !v57
        || (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(a2 + 88)) + 25) & 1) != 0
        || (*(_BYTE *)(*((_QWORD *)v57 + 5) + 232LL) & 0x40) != 0 && (GetWindowCloakState(v57) & 2) != 0
        || *(_QWORD *)(*(_QWORD *)(a2 + 8) + 176LL) == *(_QWORD *)(*((_QWORD *)v57 + 2) + 432LL)
        && (GetWindowCloakState(v57) & 1) != 0 )
      {
        v57 = *(const struct tagWND **)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 24LL) + 112LL);
        if ( v57 )
        {
          do
          {
            v58 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 176LL);
            v59 = *(_QWORD *)(*((_QWORD *)v57 + 2) + 432LL);
            if ( IsNonImmersiveBand((__int64)v57) && v58 != v59 )
            {
              v61 = (_QWORD *)((char *)v57 + 40);
              if ( (*(_BYTE *)(*((_QWORD *)v57 + 5) + 232LL) & 0x40) == 0 )
              {
                goto LABEL_127;
              }
            }
            WindowCloakState = GetWindowCloakState(v57);
            if ( v58 != v59 || (v63 = 1, (WindowCloakState & 1) == 0) )
            {
              v63 = 0;
            }
            v61 = (_QWORD *)((char *)v57 + 40);
            if ( WindowCloakState || (v64 = 0, (*(_BYTE *)(*v61 + 27LL) & 8) != 0) )
            {
              v64 = 1;
            }
            if ( v63 || (v60 = 0, v64) )
            {
              v60 = 1;
            }
LABEL_127:
            if ( (*(_BYTE *)(*v61 + 31LL) & 0x18) == 0x10 && !v60 )
            {
              break;
            }
            v57 = (const struct tagWND *)*((_QWORD *)v57 + 11);
          }
          while ( v57 );
          v56 = a2 + 88;
        }
      }
      HMAssignmentUnlock(v56);
      if ( v57 )
      {
        if ( !gbIgnoreStressedOutStuff && *(_QWORD *)(*((_QWORD *)v57 + 2) + 464LL) != grpdeskRitInput )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4351);
        }
        v68 = (PETHREAD *)v91;
        *(_QWORD *)&v96 = *(_QWORD *)(v91 + 424);
        *(_QWORD *)(v91 + 424) = &v96;
        *((_QWORD *)&v96 + 1) = v57;
        HMLockObject((__int64)v57);
        xxxSetForegroundWindow2((__int64)v57, v68, 0x20u);
        ThreadUnlock1(v70, v69, v71);
      }
      else
      {
        xxxSetForegroundWindow2(0LL, 0LL, 0x20u);
      }
      ThreadUnlock1(v66, v65, v67);
      ClearKeyboardStates(v73, v72, v74);
      for ( i = *(_QWORD **)(grpdeskRitInput + 176LL); i != (_QWORD *)(grpdeskRitInput + 176LL); i = (_QWORD *)*i )
      {
        v76 = *(i - 39);
        v77 = *(_DWORD *)(v76 + 396);
        if ( (v77 & 0x100) == 0 )
        {
          si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
          *(_DWORD *)(v76 + 396) = v77 | 0x101;
          *(__m128i *)(v76 + 204) = si128;
          *(__m128i *)(v76 + 220) = si128;
          PostUpdateKeyStateEvent(v76);
        }
      }
      if ( gHardErrorHandler )
      {
        IPostQuitMessage(gHardErrorHandler, 0);
      }
      KePulseEvent((PRKEVENT)gpEventSwitchDesktop, 1, 0);
      xxxWindowEvent(0x20u, 0LL, 0, 0, 6);
      if ( (PVOID)a2 == grpdeskLogon )
      {
        ThreadProcessId = PsGetThreadProcessId(Thread);
        v80 = gpidLogon;
        if ( ThreadProcessId == (HANDLE)gpidLogon )
        {
          v80 = *(unsigned int *)(*(_QWORD *)(a2 + 40) + 64LL);
          if ( (v80 & 1) != 0 )
          {
            SetTimerCoalescingTolerance(3LL, v79, v82);
          }
        }
      }
      v83 = *(_DWORD *)(a2 + 48);
      if ( (v83 & 0x20) != 0 )
      {
        v80 = *(_QWORD *)(a2 + 8);
        if ( v80 )
        {
          if ( *(_QWORD *)(v80 + 24) )
          {
            *(_DWORD *)(a2 + 48) = v83 & 0xFFFFFFDF;
            xxxBroadcastDisplaySettingsChange(a2, 1, 0, 0);
          }
        }
      }
      DrvOcclusionStateChangeNotify(v80, v79);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)P + 8LL))(P);
    }
  }
  PopAndFreeAlwaysW32ThreadLock((__int64)&v100);
  PopAndFreeW32ThreadLock((__int64)&v102);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v89[0] = v39;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      3u,
      0x1Bu,
      (GUID *)&WPP_580b03b5f0a135a81a235548571d0f77_Traceguids,
      *(_QWORD *)v89);
  }
  return (unsigned int)v39;
}
