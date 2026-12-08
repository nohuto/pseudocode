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
  int v7; // r14d
  int v8; // edx
  char v9; // cl
  char v10; // r15
  char v11; // di
  __int64 v12; // r11
  unsigned int v13; // r15d
  __int64 v14; // r13
  int v15; // r8d
  __int64 ShellShowWindowCommand; // rax
  __m128i v17; // xmm6
  __int64 v18; // xmm1_8
  unsigned __int8 v19; // r13
  char v20; // al
  int v21; // r9d
  char v22; // dl
  WPP_TRACE_CONTROL_BLOCK *v23; // r10
  __int64 v24; // r11
  char v25; // dl
  int v26; // r14d
  const struct tagWND *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r12
  int v30; // ecx
  unsigned int v31; // esi
  bool v32; // al
  int v33; // r8d
  unsigned int v34; // eax
  unsigned int v35; // esi
  struct tagWND *v36; // rdx
  char v37; // dl
  char v38; // cl
  __int64 v39; // rdx
  __int64 v40; // r9
  __m128i v42; // [rsp+58h] [rbp-49h] BYREF
  __int64 v43; // [rsp+68h] [rbp-39h]
  int v44; // [rsp+78h] [rbp-29h]
  __int64 v45; // [rsp+80h] [rbp-21h]
  __m128i v46; // [rsp+88h] [rbp-19h] BYREF
  __int64 v47; // [rsp+98h] [rbp-9h]
  __int128 v48; // [rsp+A0h] [rbp-1h] BYREF

  v3 = (_BYTE *)*((_QWORD *)a1 + 5);
  v6 = a2;
  v7 = 3;
  v8 = 0;
  v9 = v3[31];
  v10 = v3[25];
  v45 = gptiCurrent;
  v11 = 1;
  v12 = *(_QWORD *)(gptiCurrent + 432LL);
  v13 = v9 & 0x10 | v10 & 8;
  v14 = v12 + 788;
  v15 = *(_DWORD *)(v12 + 808);
  *(_QWORD *)&v48 = v12 + 788;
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
  ShellShowWindowCommand = xxxGetShellShowWindowCommand((__int64)&v42, a1, v6, v14);
  v17 = *(__m128i *)ShellShowWindowCommand;
  v46 = v17;
  v18 = *(_QWORD *)(ShellShowWindowCommand + 16);
  v47 = v18;
  if ( v17.m128i_i8[4] == -1 )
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
  v19 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 4));
  v46.m128i_i8[4] = v19;
  if ( v19 == 21 )
  {
    v20 = WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&v46.m128i_i64[1], 0, 0);
    v21 = 0;
    if ( v20 )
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
    if ( (_BYTE)v6 == v46.m128i_i8[4] )
    {
      v44 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 735);
      v21 = 0;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v22 = 0;
    }
    if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        0LL,
        3u,
        0xCu,
        0x20u,
        (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids);
      v21 = 0;
    }
    v18 = v47;
    v19 = v6;
    v46.m128i_i8[4] = v6;
    v46.m128i_i32[0] = 0;
    v17 = v46;
  }
  else
  {
    v21 = v46.m128i_i32[0];
  }
  if ( v21
    && ShellWindowManagement::BehaviorEnabled(*((ShellWindowManagement **)a1 + 3), (const struct tagDESKTOP *)0x10) )
  {
    if ( WPP_GLOBAL_Control == v23
      || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    if ( v25 || *(_QWORD *)&WPP_RECORDER_INITIALIZED != v24 )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v25,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != v24,
        v21,
        4u,
        0xCu,
        0x21u,
        (LPGUID)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
        *(_QWORD *)a1);
      v18 = v47;
      v21 = v46.m128i_i32[0];
      v17 = v46;
    }
    a3 |= 0x20u;
    v7 = 1048579;
  }
  if ( v19 > 7u )
  {
    if ( v19 == 8 )
    {
      v26 = v7 | 0x50;
LABEL_97:
      v29 = v45;
      goto LABEL_98;
    }
    if ( v19 == 9 )
    {
      goto LABEL_88;
    }
    if ( v19 == 11 )
    {
      xxxMinimizeHungWindow(a1);
      return v13;
    }
    if ( v19 == 17 )
    {
      v46.m128i_i8[4] = 3;
    }
    else
    {
      if ( v19 != 18 )
      {
        if ( v19 == 19 )
        {
          v46.m128i_i8[4] = 3;
        }
        else
        {
          if ( v19 != 20 )
          {
            goto LABEL_78;
          }
          v46.m128i_i8[4] = 9;
        }
        v31 = a3 | 0x70;
        goto LABEL_81;
      }
      v46.m128i_i8[4] = 9;
    }
    v31 = a3 | 0x30;
LABEL_81:
    v28 = v31;
    v42 = v46;
LABEL_82:
    v43 = v18;
    v27 = a1;
    goto LABEL_66;
  }
  switch ( v19 )
  {
    case 7u:
      goto LABEL_60;
    case 0u:
      if ( !v13 )
      {
        return v13;
      }
      v29 = v45;
      v30 = 148;
      if ( a1 == *(struct tagWND **)(*(_QWORD *)(v45 + 440) + 128LL) )
      {
        v30 = 128;
      }
      v26 = v30 | v7;
LABEL_98:
      v34 = v19 != 0;
      if ( v34 == v13 )
      {
        goto LABEL_101;
      }
      goto LABEL_99;
    case 1u:
      goto LABEL_88;
    case 2u:
LABEL_60:
      v42 = v17;
      v43 = v18;
      xxxMinimizeWindowViaMinMax(a1, (__int64)&v42, a3);
      return v13;
    case 3u:
      v42 = v17;
      v43 = v18;
      v27 = a1;
      if ( v21 != 1 )
      {
        v28 = a3;
LABEL_66:
        xxxShowWindowViaMinMax(v27, (__int64)&v42, v28);
        return v13;
      }
LABEL_64:
      xxxShowWindowViaStartupInfo(v27, (__int64)&v42, (_DWORD *)v48);
      return v13;
  }
  if ( v19 != 4 )
  {
    if ( v19 != 5 )
    {
      if ( v19 == 6 )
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
  if ( v21 == 1 )
  {
    v42 = v17;
    v43 = v18;
    goto LABEL_64;
  }
  v32 = IsSemiMaximized(a1);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0 || v32 )
  {
    v28 = a3 | (4 * v32);
    v42 = v17;
    goto LABEL_82;
  }
  if ( v13 )
  {
    return v13;
  }
  v26 = v7 | 0x40;
  if ( v19 != 4 )
  {
    goto LABEL_97;
  }
  v29 = v45;
  v26 = v33 | 0x54;
  v34 = 1;
LABEL_99:
  v35 = v34;
  xxxSendMessage(a1, 24LL, v34);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 21LL) & 1) == 0 )
  {
    xxxSendMessage(a1, 9LL, v35);
  }
LABEL_101:
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 8) == 0 || ((v19 - 1) & 0xFB) != 0 )
    {
      goto LABEL_106;
    }
    xxxActivateWindow(a1);
  }
  v26 |= 0x14u;
LABEL_106:
  if ( (unsigned int)FChildVisible((__int64)a1) )
  {
    xxxSetWindowPos(a1, 0, 0, v26);
    if ( (v26 & 0x100000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v37 = 0;
      }
      if ( v37 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v37,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          0xCu,
          0x10u,
          (GUID *)&WPP_67a872cf75f534f2f256062cf7c6c37b_Traceguids,
          a1,
          v26);
      }
      LOBYTE(v36) = 1;
      NotifyShell::TrackedWindowPosChanged(a1, v36);
    }
  }
  else
  {
    SetVisible(a1, v19 != 0);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x10) != 0 )
  {
    SetOrClrWF(0, a1, 0x10u, 1);
    v38 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v38 & 0x20) != 0 )
    {
      v39 = 1LL;
    }
    else
    {
      v39 = 2 * (v38 & 1u);
    }
    xxxSendSizeMessage((__int64)a1, v39);
    v40 = *((_QWORD *)a1 + 13);
    v48 = *(_OWORD *)(*(_QWORD *)(v40 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)&v48, (__int64)&v48, (__int64)a1, v40);
    GetDesktopWindow((__int64)a1);
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout((ULONG_PTR)a1, 0, 0, 0LL, 1, 0);
  }
  if ( !v19 )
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
