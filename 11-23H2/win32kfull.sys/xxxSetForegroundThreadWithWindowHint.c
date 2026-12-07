/*
 * XREFs of ?xxxSetForegroundThreadWithWindowHint@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     xxxSetForegroundThread
 *     xxxSetModernAppWindow
 * Callees:
 *     __security_check_cookie
 *     _anonymous_namespace_::NotifyIAMWindowManagementEvent
 *     memset_0
 *     SetNewForegroundPti
 *     zzzDelegateInputFocusLostWindowEvent
 */

void __fastcall xxxSetForegroundThreadWithWindowHint(struct tagTHREADINFO *a1, struct tagWND *a2)
{
  __int64 v2; // r8
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  unsigned int ThreadId; // edi
  unsigned int v12; // eax
  _QWORD *v13; // r8
  __int64 KeyboardDelegationTargetQ; // rax
  struct tagWND *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rax
  __int128 v20; // [rsp+20h] [rbp-39h] BYREF
  __int128 v21; // [rsp+30h] [rbp-29h]
  __int128 v22; // [rsp+40h] [rbp-19h]
  int v23; // [rsp+50h] [rbp-9h]
  __int128 v24; // [rsp+70h] [rbp+17h] BYREF
  __int128 v25; // [rsp+80h] [rbp+27h]
  int v26; // [rsp+90h] [rbp+37h]

  v2 = gptiForeground;
  v5 = gptiForeground;
  if ( a1 == (struct tagTHREADINFO *)gptiForeground )
  {
    return;
  }
  if ( !a1 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  if ( !gptiForeground || *((_QWORD *)a1 + 54) != *(_QWORD *)(gptiForeground + 432LL) )
  {
    v6 = *(unsigned int *)(*((_QWORD *)a1 + 54) + 56LL);
LABEL_7:
    if ( gptiForeground )
    {
      v5 = *(unsigned int *)(*(_QWORD *)(gptiForeground + 432LL) + 56LL);
    }
    EtwTraceFocusedProcessChange(v5, v6);
    v24 = 0LL;
    v26 = 0;
    v25 = 0LL;
    if ( (unsigned int)CitProcessForegroundChange((__int64)a1, (__int64)a2, gptiForeground, (__int64)&v24) )
    {
      if ( a1 && (v7 = *((_QWORD *)a1 + 58)) != 0 && *(_QWORD *)(v7 + 288) )
      {
        DWORD1(v24) = *(_DWORD *)(*((_QWORD *)a1 + 54) + 56LL);
      }
      else
      {
        DWORD1(v24) = 0;
      }
      if ( gptiForeground && (v8 = *(_QWORD *)(gptiForeground + 464LL)) != 0 && *(_QWORD *)(v8 + 288) )
      {
        LODWORD(v24) = *(_DWORD *)(*(_QWORD *)(gptiForeground + 432LL) + 56LL);
      }
      else
      {
        LODWORD(v24) = 0;
      }
      memset_0(&v20, 0, 0x50uLL);
      DWORD2(v20) = 8;
      v21 = v24;
      v22 = v25;
      v23 = v26;
      anonymous_namespace_::NotifyIAMWindowManagementEvent((__int64)&v20, 0);
    }
    if ( a1 )
    {
      ForegroundBoost::SetForegroundPriority((__int64)a1, 1LL);
      *(_QWORD *)(*((_QWORD *)a1 + 54) + 272LL) = PsChargeProcessWakeCounter(**((_QWORD **)a1 + 54), 0LL, 0LL, 1LL);
    }
    v2 = gptiForeground;
    if ( gptiForeground )
    {
      ForegroundBoost::SetForegroundPriority(gptiForeground, 0LL);
      v2 = gptiForeground;
      v9 = *(_QWORD *)(*(_QWORD *)(gptiForeground + 432LL) + 272LL);
      if ( v9 )
      {
        PsReleaseProcessWakeCounter(v9, 1LL);
        v2 = gptiForeground;
        *(_QWORD *)(*(_QWORD *)(gptiForeground + 432LL) + 272LL) = 0LL;
      }
    }
  }
  if ( *(_QWORD *)v2 )
  {
    v10 = *(_QWORD *)(*(_QWORD *)v2 + 448LL);
  }
  else
  {
    v10 = 0LL;
  }
  if ( a1 )
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
  }
  else
  {
    ThreadId = 0;
  }
  if ( gptiForeground )
  {
    v12 = (unsigned int)PsGetThreadId((PETHREAD)*gptiForeground);
  }
  else
  {
    v12 = 0;
  }
  EtwTraceFocusChange(v12, ThreadId);
  v13 = (_QWORD *)gptiForeground;
  if ( gptiForeground )
  {
    if ( !a1 || *(_QWORD *)(gptiForeground + 432LL) != *((_QWORD *)a1 + 54) )
    {
      v13 = (_QWORD *)gptiForeground;
      *(_DWORD *)(*(_QWORD *)(gptiForeground + 432LL) + 1100LL) = (SharedUserData.TickCountQuad
                                                                 * SharedUserData.TickCountMultiplier) >> 24;
    }
    if ( *v13 )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v15 = *(struct tagWND **)(KeyboardDelegationTargetQ + 120);
        if ( v15 )
        {
          zzzDelegateInputFocusLostWindowEvent(v15, 14);
        }
      }
      DisableDelegation();
    }
  }
  SetNewForegroundPti((__int64)a1);
  if ( *(_DWORD *)SGDGetUserSessionState() != gServiceSessionId )
  {
    *(_QWORD *)&v22 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    if ( gptiForeground )
    {
      LODWORD(v20) = *(_DWORD *)(*(_QWORD *)(gptiForeground + 432LL) + 56LL);
      DWORD1(v20) = (unsigned int)PsGetThreadId((PETHREAD)*gptiForeground);
      if ( a2 )
      {
        *(_QWORD *)&v21 = *(_QWORD *)a2;
      }
      else
      {
        *(_QWORD *)&v21 = 0LL;
      }
    }
    SendMessageTo(2LL, (__int64)&v20, 40LL);
  }
  if ( gptiForeground
    && *(_QWORD *)(gptiForeground + 448LL)
    && ((HIDWORD(gpdwCPUserPreferencesMask) & 0x80u) != 0
     || !*(_QWORD *)(SGDGetUserSessionState() + 13920)
     || *(_QWORD *)(SGDGetUserSessionState() + 13920) == *(_QWORD *)(gptiForeground + 448LL)) )
  {
    v24 = 0LL;
    *(_QWORD *)&v25 = 0LL;
    ThreadLock(v10, (__int64)&v24);
    xxxChangeForegroundKeyboardTable(v10, *(_QWORD *)(gptiForeground + 448LL), 0LL);
    ThreadUnlock1(v17, v16, v18);
  }
  v19 = SGDGetUserSessionState();
  *(_OWORD *)(v19 + 14128) = 0LL;
  *(_OWORD *)(v19 + 14144) = 0LL;
  ++*(_DWORD *)(gpsi + 6988LL);
}
