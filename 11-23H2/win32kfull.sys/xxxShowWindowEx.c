/*
 * XREFs of ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowWindow@@YAHPEAUtagWND@@K@Z
 *     NtUserSetWindowPos
 *     NtUserShowWindow
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxShowScrollBar
 * Callees:
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NPEBUtagDESKTOP@@K@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?TraceLoggingShowWindowDPIAwarenessEvent@@YAXQEAUtagWND@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?xxxActivateWindow@@YA_NPEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@@Z
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 *     ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     __security_check_cookie
 *     _FChildVisible
 *     _GetDesktopWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     SetVisible
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     xxxMinimizeHungWindow
 *     xxxSendMessage
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxShowWindowEx(struct tagWND *a1, unsigned __int8 a2, unsigned int a3)
{
  _BYTE *v3; // r9
  int v6; // r12d
  unsigned int v7; // r14d
  int v8; // edx
  char v9; // cl
  char v10; // r15
  char v11; // di
  __int64 v12; // r11
  unsigned int v13; // r15d
  __int64 v14; // r13
  int v15; // r8d
  __int64 ShellShowWindowCommand; // rax
  __int64 v17; // rdx
  __m128i v18; // xmm6
  __int64 v19; // xmm1_8
  unsigned __int8 v20; // r13
  char v21; // al
  __int64 v22; // r9
  WPP_TRACE_CONTROL_BLOCK *v23; // r10
  __int64 v24; // r11
  __int64 v25; // r8
  int v26; // r14d
  const struct tagWND *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r12
  int v30; // ecx
  unsigned int v31; // esi
  bool v32; // al
  unsigned int v33; // eax
  unsigned int v34; // esi
  struct tagWND *v35; // rdx
  char v36; // dl
  char v37; // cl
  __int64 v38; // rdx
  __int64 v39; // r9
  __m128i v41; // [rsp+58h] [rbp-49h] BYREF
  __int64 v42; // [rsp+68h] [rbp-39h]
  int v43; // [rsp+78h] [rbp-29h]
  __int64 v44; // [rsp+80h] [rbp-21h]
  __m128i v45; // [rsp+88h] [rbp-19h] BYREF
  __int64 v46; // [rsp+98h] [rbp-9h]
  __int128 v47; // [rsp+A0h] [rbp-1h] BYREF

  v3 = (_BYTE *)*((_QWORD *)a1 + 5);
  v6 = a2;
  v7 = 3;
  v8 = 0;
  v9 = v3[31];
  v10 = v3[25];
  v44 = gptiCurrent;
  v11 = 1;
  v12 = *(_QWORD *)(gptiCurrent + 432LL);
  v13 = v9 & 0x10 | v10 & 8;
  v14 = v12 + 788;
  v15 = *(_DWORD *)(v12 + 808);
  *(_QWORD *)&v47 = v12 + 788;
  if ( (v15 & 1) == 0
    || (v9 & 0xC0) == 0x40
    || (v3[30] & 0xC0) != 0xC0
    || *((_QWORD *)a1 + 15)
    || (v8 = 1, v6 != 1) && v6 != 5 )
  {
    if ( (_BYTE)v6 != 10 )
    {
      goto LABEL_11;
    }
    if ( (v15 & 1) == 0 )
    {
      goto LABEL_10;
    }
  }
  LOBYTE(v6) = *(_BYTE *)(v12 + 812);
  v8 = 1;
  if ( (_BYTE)v6 == 10 )
  {
LABEL_10:
    LOBYTE(v6) = 1;
  }
LABEL_11:
  if ( v8 )
  {
    *(_DWORD *)(v12 + 808) = v15 & 0xFFFFFFF8;
    TraceLoggingShowWindowDPIAwarenessEvent(a1);
  }
  ShellShowWindowCommand = xxxGetShellShowWindowCommand((__int64)&v41, a1, v6, v14);
  v18 = *(__m128i *)ShellShowWindowCommand;
  v45 = v18;
  v19 = *(_QWORD *)(ShellShowWindowCommand + 16);
  v46 = v19;
  if ( v18.m128i_i8[4] == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v11 = 0;
    }
    if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v11,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        0xCu,
        0x1Eu,
        (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        *(_QWORD *)a1,
        v13);
    }
    return v13;
  }
  v20 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 4));
  v45.m128i_i8[4] = v20;
  if ( v20 == 21 )
  {
    v21 = WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&v45.m128i_i64[1], 0, 0);
    v22 = 0LL;
    if ( v21 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v11 = 0;
      }
      if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          0LL,
          4u,
          0xCu,
          0x1Fu,
          (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids);
      }
      return v13;
    }
    if ( (_BYTE)v6 == v45.m128i_i8[4] )
    {
      v43 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 735);
      v22 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      LOBYTE(v17) = 0;
    }
    if ( (_BYTE)v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        0LL,
        3u,
        0xCu,
        0x20u,
        (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids);
      v22 = 0LL;
    }
    v19 = v46;
    v20 = v6;
    v45.m128i_i8[4] = v6;
    v45.m128i_i32[0] = 0;
    v18 = v45;
  }
  else
  {
    v22 = v45.m128i_u32[0];
  }
  if ( (_DWORD)v22
    && ShellWindowManagement::BehaviorEnabled(*((ShellWindowManagement **)a1 + 3), (const struct tagDESKTOP *)0x10) )
  {
    if ( WPP_GLOBAL_Control == v23
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (LOBYTE(v17) = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      LOBYTE(v17) = 0;
    }
    if ( (_BYTE)v17 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v24 )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v17,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != v24,
        v22,
        4u,
        0xCu,
        0x21u,
        (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        *(_QWORD *)a1);
      v19 = v46;
      v22 = v45.m128i_u32[0];
      v18 = v45;
    }
    a3 |= 0x20u;
    v7 = 1048579;
  }
  v25 = v7;
  if ( v20 > 7u )
  {
    if ( v20 == 8 )
    {
      v26 = v7 | 0x50;
LABEL_97:
      v29 = v44;
      goto LABEL_98;
    }
    if ( v20 == 9 )
    {
      goto LABEL_88;
    }
    if ( v20 == 11 )
    {
      xxxMinimizeHungWindow(a1);
      return v13;
    }
    if ( v20 == 17 )
    {
      v45.m128i_i8[4] = 3;
    }
    else
    {
      if ( v20 != 18 )
      {
        if ( v20 == 19 )
        {
          v45.m128i_i8[4] = 3;
        }
        else
        {
          if ( v20 != 20 )
          {
            goto LABEL_78;
          }
          v45.m128i_i8[4] = 9;
        }
        v31 = a3 | 0x70;
        goto LABEL_81;
      }
      v45.m128i_i8[4] = 9;
    }
    v31 = a3 | 0x30;
LABEL_81:
    v28 = v31;
    v41 = v45;
LABEL_82:
    v42 = v19;
    v27 = a1;
    goto LABEL_66;
  }
  switch ( v20 )
  {
    case 7u:
      goto LABEL_60;
    case 0u:
      if ( !v13 )
      {
        return v13;
      }
      v29 = v44;
      v30 = 148;
      v17 = 128LL;
      if ( a1 == *(struct tagWND **)(*(_QWORD *)(v44 + 440) + 128LL) )
      {
        v30 = 128;
      }
      v26 = v30 | v7;
LABEL_98:
      v33 = v20 != 0;
      if ( v33 == v13 )
      {
        goto LABEL_101;
      }
      goto LABEL_99;
    case 1u:
      goto LABEL_88;
    case 2u:
LABEL_60:
      v41 = v18;
      v42 = v19;
      xxxMinimizeWindowViaMinMax(a1, (__int64)&v41, a3);
      return v13;
    case 3u:
      v41 = v18;
      v42 = v19;
      v27 = a1;
      if ( (_DWORD)v22 != 1 )
      {
        v28 = a3;
LABEL_66:
        xxxShowWindowViaMinMax(v27, (__int64)&v41, v28);
        return v13;
      }
LABEL_64:
      xxxShowWindowViaStartupInfo(v27, (__int64)&v41, (_DWORD *)v47);
      return v13;
  }
  if ( v20 != 4 )
  {
    if ( v20 != 5 )
    {
      if ( v20 == 6 )
      {
        goto LABEL_60;
      }
LABEL_78:
      UserSetLastError(1449);
      return v13;
    }
    if ( v13 )
    {
      return v13;
    }
    v26 = v7 | 0x40;
    goto LABEL_97;
  }
LABEL_88:
  v27 = a1;
  if ( (_DWORD)v22 == 1 )
  {
    v41 = v18;
    v42 = v19;
    goto LABEL_64;
  }
  v32 = IsSemiMaximized(a1);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0 || v32 )
  {
    v28 = a3 | (4 * v32);
    v41 = v18;
    goto LABEL_82;
  }
  if ( v13 )
  {
    return v13;
  }
  v26 = v7 | 0x40;
  if ( v20 != 4 )
  {
    goto LABEL_97;
  }
  v29 = v44;
  v26 = v25 | 0x54;
  v33 = 1;
LABEL_99:
  v34 = v33;
  xxxSendMessage(a1, 24LL, v33);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 1) == 0 )
  {
    xxxSendMessage(a1, 9LL, v34);
  }
LABEL_101:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 8) == 0 || ((v20 - 1) & 0xFB) != 0 )
    {
      goto LABEL_106;
    }
    xxxActivateWindow(a1);
  }
  v26 |= 0x14u;
LABEL_106:
  if ( (unsigned int)FChildVisible((__int64)a1, v17, v25, v22) )
  {
    xxxSetWindowPos(a1, 0, 0, v26);
    if ( (v26 & 0x100000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v36 = 0;
      }
      if ( v36 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v36,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          0xCu,
          0x10u,
          (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
          a1,
          v26);
      }
      LOBYTE(v35) = 1;
      NotifyShell::TrackedWindowPosChanged(a1, v35);
    }
  }
  else
  {
    SetVisible(a1, v20 != 0);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x10) != 0 )
  {
    SetOrClrWF(0, a1, 0x10u, 1);
    v37 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v37 & 0x20) != 0 )
    {
      v38 = 1LL;
    }
    else
    {
      v38 = 2 * (v37 & 1u);
    }
    xxxSendSizeMessage((__int64)a1, v38);
    v39 = *((_QWORD *)a1 + 13);
    v47 = *(_OWORD *)(*(_QWORD *)(v39 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)&v47, (__int64)&v47, (__int64)a1, v39);
    GetDesktopWindow((__int64)a1);
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout((ULONG_PTR)a1, 0, 0, 0LL, 1, 0);
  }
  if ( !v20 )
  {
    if ( *(_QWORD *)(v29 + 440) == gpqForeground && a1 == *(struct tagWND **)(gpqForeground + 128LL) )
    {
      xxxActivateWindowWithOptions(a1, 2, 57LL, 1LL);
    }
    else
    {
      xxxMoveFocusAway(a1);
    }
  }
  return v13;
}
