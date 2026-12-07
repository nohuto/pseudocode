/*
 * XREFs of ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 * Callers:
 *     ?xxxDoHotKeyStuff@@YA_NE_NKPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxReportHotKeyToShell@@YAXPEAUtagWND@@_J_KPEAUHWND__@@W4ReportHotKeyHint@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     ?xxxTrackingActivateWindow@@YA_NPEAUtagWND@@@Z
 *     EditionHandleAltTab
 *     xxxNextWindow
 *     xxxSetModernAppWindow
 *     xxxSetThreadDesktop
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?ProcessHungWindow@@YAXPEAUtagWND@@@Z
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue2@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?xxxUpdateTray@@YAXPEAUtagWND@@@Z
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     _anonymous_namespace_::RemoveEventMessage
 *     _anonymous_namespace_::UpdateKeyStateFlag
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendNCActivateMessage
 *     _GetTopLevelWindow
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 *     IsWindowUnderActiveLockScreen
 *     LockW32Thread
 *     PopAndFreeW32ThreadLock
 *     PtiKbdFromQ
 *     SetNewForegroundQueue
 *     SetWakeBit
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 *     xxxCancelTracking
 *     xxxSetWindowPos
 *     zzzActiveCursorTracking
 *     zzzInputFocusReceivedWindowEvent
 *     zzzLockWindowUpdate2
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxSetForegroundWindow2(__int64 a1, PETHREAD *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // r8
  USHORT v9; // ax
  bool v11; // al
  char v12; // dl
  char v13; // dl
  __int64 v14; // rsi
  __int64 v15; // r14
  int IsEnabledDeviceUsage; // eax
  const struct tagWND *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  struct tagTHREADINFO *v20; // rcx
  struct tagWND *v21; // rdx
  __int64 v22; // r15
  const struct tagWND *v23; // rdx
  __int64 v24; // r8
  _QWORD *i; // rcx
  __int64 v26; // rax
  __m128i si128; // xmm0
  struct tagWND *v28; // rcx
  PETHREAD *v29; // rdx
  __int64 v30; // r14
  PETHREAD v31; // rax
  _BOOL8 v32; // r15
  const struct tagWND *v33; // rax
  const struct tagWND *v34; // r15
  HANDLE v35; // rax
  struct tagQMSG *v36; // r15
  const struct tagTHREADINFO **v37; // rcx
  __int64 v38; // r14
  PETHREAD v39; // r15
  PETHREAD *v40; // rdi
  int v41; // ecx
  bool v42; // zf
  char v43; // r15
  int v44; // r13d
  void *v45; // rdx
  unsigned int v46; // r12d
  __int64 v47; // r9
  unsigned int v48; // eax
  const struct tagTHREADINFO **v49; // rcx
  _KTHREAD *v50; // rcx
  PETHREAD v51; // rax
  char v52; // r14
  const struct tagWND *TopLevelWindow; // rax
  const struct tagWND *v54; // r15
  int v55; // eax
  __int64 v56; // [rsp+20h] [rbp-A9h]
  unsigned __int64 v57; // [rsp+40h] [rbp-89h]
  unsigned __int64 v58; // [rsp+40h] [rbp-89h]
  struct tagQMSG *v59; // [rsp+70h] [rbp-59h]
  __int64 v60; // [rsp+78h] [rbp-51h] BYREF
  __int64 v61; // [rsp+80h] [rbp-49h] BYREF
  struct tagINPUT_MESSAGE_SOURCE v62; // [rsp+88h] [rbp-41h] BYREF
  struct tagQMSG *ThreadId; // [rsp+90h] [rbp-39h]
  __int128 v64; // [rsp+98h] [rbp-31h] BYREF
  __int64 v65; // [rsp+A8h] [rbp-21h]
  __int128 v66; // [rsp+B0h] [rbp-19h] BYREF
  __int64 v67; // [rsp+C0h] [rbp-9h]
  __int128 v68; // [rsp+C8h] [rbp-1h] BYREF
  __int64 v69; // [rsp+D8h] [rbp+Fh]
  char v70; // [rsp+130h] [rbp+67h]
  unsigned int v71; // [rsp+130h] [rbp+67h]
  __int64 v72; // [rsp+130h] [rbp+67h]
  char v75; // [rsp+148h] [rbp+7Fh]
  __int64 v76; // [rsp+148h] [rbp+7Fh]

  v67 = 0LL;
  v65 = 0LL;
  v69 = 0LL;
  v66 = 0LL;
  v5 = 1;
  v64 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
  v60 = 0LL;
  v68 = 0LL;
  SetSystemInputSource((__int64)&v62);
  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 24) != grpdeskRitInput || *(char *)(*(_QWORD *)(a1 + 40) + 19LL) < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        LOBYTE(v5) = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !(_BYTE)v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v9 = 87;
      goto LABEL_19;
    }
    if ( (unsigned int)IsWindowUnderActiveLockScreen(a1) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        LOBYTE(v5) = 0;
      }
      v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !(_BYTE)v5 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        return 0LL;
      }
      v9 = 88;
LABEL_19:
      WPP_RECORDER_AND_TRACE_SF_(
        v7->Logger,
        v5,
        v8,
        v6,
        4u,
        2u,
        v9,
        (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
      return 0LL;
    }
  }
  if ( a2 )
  {
    LockW32Thread((__int64)a2, &v68);
  }
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v70 = v11;
  v75 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    ThreadId = (struct tagQMSG *)PsGetThreadId((PETHREAD)*gptiCurrent);
    if ( a2 )
    {
      PsGetThreadId(*a2);
    }
    HIDWORD(v57) = HIDWORD(a1);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v70,
      v75,
      gFullLog,
      v56,
      2u,
      0x59u,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v57) = a3;
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0x5Au,
      (GUID *)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
      v57);
  }
  gppiLockSFW = 0LL;
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      v6,
      4u,
      2u,
      0x5Bu,
      (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
  }
  v14 = gptiForeground;
  if ( !gptiForeground || (*(_DWORD *)(gptiForeground + 496LL) & 1) != 0 )
  {
    v14 = 0LL;
  }
  else
  {
    LockW32Thread(gptiForeground, &v66);
  }
  if ( !(unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
  {
    gpqForegroundPrev = gpqForeground;
  }
  if ( a1 )
  {
    v15 = *(_QWORD *)(a1 + 16);
    v76 = v15;
    IsEnabledDeviceUsage = Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage();
    v19 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 440LL);
    if ( IsEnabledDeviceUsage )
    {
      SetNewForegroundQueue2(v19, (unsigned __int16)(a3 & 0x200 | 0x100) >> 8);
    }
    else
    {
      SetNewForegroundQueue(v19, v17, v18);
    }
    LockW32Thread(v15, &v64);
    v20 = *(struct tagTHREADINFO **)(a1 + 16);
    v21 = (struct tagWND *)a1;
    v22 = v15;
  }
  else
  {
    v22 = 0LL;
    v76 = 0LL;
    if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
    {
      ResetForegroundQueue(1, (__int64)v23, v24);
    }
    else
    {
      SetNewForegroundQueue(0LL, v23, v24);
    }
    v20 = 0LL;
    v21 = 0LL;
  }
  xxxSetForegroundThreadWithWindowHint(v20, v21);
  if ( (a3 & 0x20) == 0 )
  {
    if ( gpqForeground )
    {
      v61 = *(_QWORD *)(gpqForeground + 432LL);
    }
    if ( gpqForegroundPrev )
    {
      v60 = *(_QWORD *)(gpqForegroundPrev + 432LL);
    }
    if ( !(unsigned __int8)CheckAccess((__int64)&v61, (__int64)&v60) )
    {
      ClearKeyboardToggleStates();
      if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
      {
        if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput )
        {
          for ( i = *(_QWORD **)(grpdeskRitInput + 176LL); i != (_QWORD *)(grpdeskRitInput + 176LL); i = (_QWORD *)*i )
          {
            v26 = *(i - 39);
            si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
            *(__m128i *)(v26 + 204) = si128;
            *(__m128i *)(v26 + 220) = si128;
            *(_DWORD *)(v26 + 396) |= 1u;
          }
        }
      }
      else
      {
        anonymous_namespace_::UpdateKeyStateFlag();
      }
    }
  }
  if ( gpqForeground
    && gpqForeground != gpqForegroundPrev
    && *(_QWORD *)(gpqForeground + 120LL)
    && (HIDWORD(gpdwCPUserPreferencesMask) & 0x80u) == 0 )
  {
    xxxApplyGlobalInputSettings();
  }
  if ( gpqForeground == gpqForegroundPrev )
  {
    goto LABEL_124;
  }
  if ( gpqForegroundPrev )
  {
    v28 = *(struct tagWND **)(gpqForegroundPrev + 120LL);
    if ( v28 )
    {
      zzzInputFocusLostWindowEventImpl(v28, gpqForeground, 1);
    }
  }
  if ( gpqForeground && *(_QWORD *)(gpqForeground + 120LL) )
  {
    zzzInputFocusReceivedWindowEvent(1);
  }
  v29 = a2;
  if ( a2 )
  {
    xxxCancelTracking();
    CCursorClip::ClearClip(gpCursorClip);
    zzzLockWindowUpdate2(0LL, 1);
    v29 = a2;
  }
  v30 = 0LL;
  if ( v14 && (*(_DWORD *)(v14 + 496) & 1) == 0 )
  {
    v30 = *(_QWORD *)(v14 + 440);
  }
  v31 = 0LL;
  if ( v29 )
  {
    v31 = v29[55];
  }
  v59 = 0LL;
  if ( !v30 || (PETHREAD)v30 == v31 )
  {
LABEL_114:
    v38 = 0LL;
    if ( v76 && (*(_DWORD *)(v76 + 496) & 1) == 0 )
    {
      v38 = *(_QWORD *)(v76 + 440);
    }
    v39 = 0LL;
    if ( v29 )
    {
      v39 = v29[55];
    }
    if ( v38 )
    {
      if ( (PETHREAD)v38 != v39 )
      {
        v59 = (struct tagQMSG *)AllocQEntryEx(v38 + 24, 0LL, 1);
        if ( !v59 )
        {
          v5 = 0;
LABEL_123:
          v22 = v76;
          goto LABEL_124;
        }
      }
      v41 = anonymous_namespace_::RemoveEventMessage(v38, 5, -1);
      if ( (PETHREAD)v38 == v39 )
      {
        if ( a1 == *((_QWORD *)v39 + 16) )
        {
          anonymous_namespace_::xxxSendNCActivateMessage((struct tagWND *)a1, 1LL);
          xxxUpdateTray((struct tagWND *)a1);
          v43 = a3;
          if ( (a3 & 4) == 0 )
          {
            xxxSetWindowPos((struct tagWND *)a1, 0, 0, 3);
          }
        }
        else
        {
          v43 = a3;
          if ( (a3 & 1) == 0 )
          {
            if ( v14 )
            {
              PsGetThreadId(*(PETHREAD *)v14);
            }
            anonymous_namespace_::xxxLocalActivateWindow((struct tagWND *)a1);
            if ( ((unsigned __int8)gpdwCPUserPreferencesMask & 1) != 0 )
            {
              zzzActiveCursorTracking((struct tagWND *)a1);
            }
            goto LABEL_123;
          }
        }
      }
      else
      {
        v42 = v39 == 0LL;
        v43 = a3;
        if ( (!v42 || (a3 & 2) != 0) && a1 )
        {
          v72 = *(_QWORD *)a1;
        }
        else
        {
          v72 = 0LL;
        }
        if ( v41 )
        {
          *(_DWORD *)(v38 + 396) |= 0x8000u;
        }
        v44 = (a3 >> 4) & 1 | 2;
        if ( (a3 & 4) == 0 )
        {
          v44 = (a3 >> 4) & 1;
        }
        v46 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v38) + 432) + 280LL);
        if ( (a3 & 1) != 0 )
        {
          v47 = (__int64)v45;
        }
        else
        {
          if ( v14 )
          {
            v48 = (unsigned int)PsGetThreadId(*(PETHREAD *)v14);
            v45 = 0LL;
          }
          else
          {
            v48 = (unsigned int)v45;
          }
          v47 = v48;
        }
        StoreQMessage(
          v59,
          0LL,
          v44,
          v47,
          v72,
          (unsigned int)v45,
          (unsigned __int64)v45,
          6u,
          (unsigned __int64)v45,
          (char)v45,
          &v62,
          v46,
          v45,
          (struct tagUIPI_INFO *)v45);
        *((_QWORD *)v59 + 13) = v76;
        SetWakeBit(v76, 0x2040u);
        v49 = *(const struct tagTHREADINFO ***)(v38 + 128);
        if ( v49 && IsHungWindow(v49) )
        {
          ProcessHungWindow(*(struct tagWND **)(v38 + 128));
        }
      }
      if ( (v43 & 0x40) == 0 )
      {
        xxxDeliverRestoreFocusMessage((struct tagWND *)a1);
      }
      v29 = a2;
    }
    v50 = 0LL;
    if ( v14 && (*(_DWORD *)(v14 + 496) & 1) == 0 )
    {
      v50 = *(_KTHREAD **)(v14 + 440);
    }
    v51 = 0LL;
    if ( v29 )
    {
      v51 = v29[55];
    }
    if ( v50 )
    {
      if ( v50 == v51 )
      {
        v52 = 0;
        if ( a1 )
        {
          TopLevelWindow = (const struct tagWND *)GetTopLevelWindow(a1);
          v54 = TopLevelWindow;
          if ( TopLevelWindow && (unsigned int)CoreWindowProp::IsComponent(TopLevelWindow) )
          {
            v52 = (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v14, v54) != 0;
          }
          v55 = (unsigned int)PsGetThreadId(**(PETHREAD **)(a1 + 16));
        }
        else
        {
          v55 = 0;
        }
        v40 = a2;
        xxxDeactivate((__int64)a2, v55, v52);
      }
      else
      {
        v40 = a2;
      }
      v22 = v76;
      goto LABEL_125;
    }
    goto LABEL_123;
  }
  ThreadId = (struct tagQMSG *)AllocQEntryEx(v30 + 24, 0LL, 1);
  if ( ThreadId )
  {
    v32 = 0LL;
    if ( a1 )
    {
      v33 = (const struct tagWND *)GetTopLevelWindow(a1);
      v34 = v33;
      v32 = v33
         && (unsigned int)CoreWindowProp::IsComponent(v33)
         && (unsigned int)CoreWindowProp::IsHostThreadOf((const struct tagTHREADINFO *)v14, v34) != 0;
    }
    v71 = *(_DWORD *)(*(_QWORD *)(PtiKbdFromQ(v30) + 432) + 280LL);
    if ( gptiForeground )
    {
      v35 = PsGetThreadId((PETHREAD)*gptiForeground);
    }
    else
    {
      v35 = 0LL;
    }
    v58 = v32;
    v36 = ThreadId;
    StoreQMessage(ThreadId, 0LL, 0, (__int64)v35, 0LL, 0, 0LL, 5u, v58, 0, &v62, v71, 0LL, 0LL);
    if ( v14 )
    {
      *((_QWORD *)v36 + 13) = v14;
      SetWakeBit(v14, 0x2040u);
    }
    v37 = *(const struct tagTHREADINFO ***)(v30 + 128);
    if ( v37 && IsHungWindow(v37) )
    {
      ProcessHungWindow(*(struct tagWND **)(v30 + 128));
    }
    v29 = a2;
    goto LABEL_114;
  }
  v5 = 0;
LABEL_124:
  v40 = a2;
LABEL_125:
  if ( v22 )
  {
    PopAndFreeW32ThreadLock((__int64)&v64);
  }
  if ( v14 )
  {
    PopAndFreeW32ThreadLock((__int64)&v66);
  }
  if ( v40 )
  {
    PopAndFreeW32ThreadLock((__int64)&v68);
  }
  return v5;
}
