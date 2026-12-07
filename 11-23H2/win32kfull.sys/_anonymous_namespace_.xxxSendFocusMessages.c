/*
 * XREFs of _anonymous_namespace_::xxxSendFocusMessages
 * Callers:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     LockW32Thread
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     xxxSendMessage
 *     xxxSendNotifyMessage
 *     xxxWindowEvent
 *     zzzDelegateInputFocusLostWindowEvent
 *     zzzDelegateInputFocusReceivedWindowEvent
 *     zzzInputFocusReceivedWindowEvent
 */

__int64 __fastcall anonymous_namespace_::xxxSendFocusMessages(__int64 a1, struct tagWND *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebp
  __int64 v12; // r8
  __int64 v13; // r8
  _QWORD v15[3]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+48h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h]

  v15[2] = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 440) + 396LL) &= ~0x800u;
  if ( !a2 )
  {
    v4 = *(_QWORD *)(a1 + 440);
    if ( *(_QWORD *)(v4 + 128) )
    {
      *(_DWORD *)(v4 + 396) |= 0x800u;
    }
  }
  v5 = *(_QWORD *)(a1 + 440);
  v6 = *(__int64 **)(v5 + 120);
  v15[0] = *(_QWORD *)(a1 + 424);
  *(_QWORD *)(a1 + 424) = v15;
  v15[1] = v6;
  if ( v6 )
  {
    HMLockObject((__int64)v6);
    v5 = *(_QWORD *)(a1 + 440);
  }
  if ( a2 && v5 != *(_QWORD *)(*((_QWORD *)a2 + 2) + 440LL) && *(char *)(*((_QWORD *)a2 + 5) + 19LL) >= 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 195);
  }
  tagQ::LockFocusWnd(*(_QWORD *)(a1 + 440), (__int64)a2, 1LL);
  if ( !a2 )
  {
    if ( v6 )
    {
      if ( *(_QWORD *)(a1 + 440) == gpqForeground )
      {
        zzzInputFocusLostWindowEventImpl((struct tagWND *)v6, gpqForeground, 3);
      }
      else if ( (unsigned __int8)IsKeyboardDelegationTarget(v6[2]) )
      {
        zzzDelegateInputFocusLostWindowEvent((struct tagWND *)v6, 16);
      }
      xxxWindowEvent(0x8005u, 0LL, -4, 0, 0);
      xxxSendMessage(v6, 8LL, 0LL);
      v7 = gpsi;
      if ( (*gpsi & 4) != 0 )
      {
        xxxFocusSetInputContext((struct tagWND *)v6, 0, 0);
      }
    }
    return ThreadUnlock1(v8, v7, v9);
  }
  if ( *(_QWORD *)(a1 + 440) == gpqForeground )
  {
    v10 = *((_QWORD *)a2 + 2);
    v17 = 0LL;
    v11 = 0;
    v16 = 0LL;
    if ( v10 != gptiCurrent )
    {
      LockW32Thread(v10, &v16);
      v11 = 1;
    }
    xxxSetForegroundThreadWithWindowHint(*((struct tagTHREADINFO **)a2 + 2), a2);
    if ( v11 )
    {
      PopAndFreeW32ThreadLock((__int64)&v16);
    }
  }
  v8 = *(_QWORD *)(a1 + 440);
  if ( v8 == gpqForeground )
  {
    goto LABEL_26;
  }
  if ( (unsigned __int8)IsKeyboardDelegationTarget(a1) )
  {
    v8 = *(_QWORD *)(a1 + 440);
LABEL_26:
    if ( a2 == *(struct tagWND **)(v8 + 120) )
    {
      v8 = HIDWORD(gpdwCPUserPreferencesMask);
      if ( (v8 & 0x80u) == 0LL )
      {
        xxxApplyGlobalInputSettings();
      }
    }
  }
  if ( v6 )
  {
    if ( *(_QWORD *)(a1 + 440) == gpqForeground )
    {
      zzzInputFocusLostWindowEventImpl((struct tagWND *)v6, gpqForeground, 2);
    }
    else if ( (unsigned __int8)IsKeyboardDelegationTarget(v6[2])
           && *(_QWORD *)(*((_QWORD *)a2 + 2) + 440LL) != *(_QWORD *)(v6[2] + 440) )
    {
      zzzDelegateInputFocusLostWindowEvent((struct tagWND *)v6, 16);
    }
    xxxSendMessage(v6, 8LL, *(_QWORD *)a2);
    v8 = gpsi;
    if ( (*gpsi & 4) != 0 )
    {
      xxxFocusSetInputContext((struct tagWND *)v6, 0, 0);
    }
  }
  if ( a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 440) + 120LL) )
  {
    if ( (*gpsi & 4) != 0 )
    {
      xxxFocusSetInputContext(a2, 1, 0);
    }
    xxxWindowEvent(0x8005u, a2, -4, 0, 0);
    if ( (*(_DWORD *)(*((_QWORD *)a2 + 2) + 1280LL) & 0x40000) != 0 && (*(_DWORD *)(gptiCurrent + 496LL) & 1) != 0 )
    {
      v12 = 0LL;
      if ( v6 )
      {
        v12 = *v6;
      }
      xxxSendNotifyMessage(a2, 7LL, v12, 0LL, 1);
    }
    else
    {
      v13 = 0LL;
      if ( v6 )
      {
        v13 = *v6;
      }
      xxxSendMessage(a2, 7LL, v13);
    }
    if ( gpqForeground && *(struct tagWND **)(gpqForeground + 120LL) == a2 )
    {
      zzzInputFocusReceivedWindowEvent(2);
    }
    else if ( (unsigned __int8)IsKeyboardDelegationTarget(a1)
           && a2 == *(struct tagWND **)(*(_QWORD *)(a1 + 440) + 120LL) )
    {
      zzzDelegateInputFocusReceivedWindowEvent(15);
    }
  }
  return ThreadUnlock1(v8, v7, v9);
}
