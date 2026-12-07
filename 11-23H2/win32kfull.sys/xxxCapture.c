/*
 * XREFs of xxxCapture
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxCancelTrackingForThread
 *     xxxHelpLoop
 *     xxxMNSetCapture
 *     xxxOldNextWindow
 *     xxxReleaseCapture
 *     xxxSBTrackInit
 *     xxxSetCapture
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SetCapture@Mouse@InputTraceLogging@@SAXPEBUtagQ@@PEAUtagWND@@_N@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     IsMiPEnabledForThread
 *     IsMiPEnabledForWindow
 *     LockCaptureWindow
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxCancelMouseMoveTracking
 *     xxxSendMessageCallback
 *     xxxWindowEvent
 *     zzzEndDeferWinEventNotify
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxCapture(__int64 a1, __int64 *a2, __int64 a3)
{
  const struct tagQ **v3; // r12
  struct tagWND *v6; // rsi
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  const struct tagQ *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // ebp
  __int64 v15; // r15
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  const struct tagQ *v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 *v26; // rax
  __int64 v27; // r9
  int *v28; // rdx
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // rbx
  __int128 v32; // [rsp+50h] [rbp-48h] BYREF
  __int64 v33; // [rsp+60h] [rbp-38h]
  int v34; // [rsp+B0h] [rbp+18h] BYREF

  v3 = (const struct tagQ **)(a1 + 440);
  v6 = 0LL;
  if ( (_DWORD)a3 == 6 )
  {
    *((_QWORD *)&v32 + 1) = a2;
    *(_QWORD *)&v32 = SGDGetUserSessionState(2LL, a2, a3) + 15912;
    HMAssignmentLock((__int64)&v32, 0LL);
    InputTraceLogging::Mouse::SetCapture(*v3, (struct tagWND *)a2, 1u);
    v7 = 2;
  }
  else
  {
    v7 = a3;
    if ( !(_DWORD)a3
      && *(_QWORD *)(SGDGetUserSessionState(2LL, a2, a3) + 15912)
      && a1 == *(_QWORD *)(*(_QWORD *)(SGDGetUserSessionState(v9, v8, v10) + 15912) + 16LL) )
    {
      v25 = SGDGetUserSessionState(v23, v22, v24);
      HMAssignmentUnlock(v25 + 15912);
      InputTraceLogging::Mouse::SetCapture(*v3, 0LL, 1u);
    }
  }
  v11 = *v3;
  if ( *v3 )
  {
    v12 = *(_QWORD *)(a1 + 464);
    if ( (*(_DWORD *)(v12 + 48) & 0xC0) != 0 && *(_DWORD *)(v12 + 200) == 1 )
    {
      if ( (v26 = *(__int64 **)(v12 + 192), v26 == a2) && v7 != 2
        || v26 == *((__int64 **)v11 + 14) && *((_DWORD *)v11 + 39) != 2 )
      {
        AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v34);
        xxxCancelMouseMoveTracking(*(_DWORD *)(v12 + 48), *(HWND *)(v12 + 192), *(_DWORD *)(v12 + 200), 0xC0u);
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v34);
      }
    }
    v13 = LockCaptureWindow(v11, (struct tagWND *)a2);
    *((_DWORD *)v11 + 39) = v7;
    v6 = (struct tagWND *)v13;
    if ( a2 )
    {
      if ( IsMiPEnabledForThread(a2[2]) && !IsMiPEnabledForWindow((__int64)a2) )
      {
        v28 = *(int **)(v27 + 1360);
        if ( v28 )
        {
          v29 = *v28;
          if ( (*v28 & 4) == 0 && (v29 & 2) == 0 && (v29 & 0x10) == 0 && (v29 & 1) != 0 )
          {
            if ( (v29 & 0x20) != 0 || (v28[9] & 0x1F0) != 0 )
            {
              v30 = v29 | 4;
            }
            else
            {
              v30 = v29 | 2;
            }
            *v28 = v30;
            **(_DWORD **)(v27 + 1360) &= ~0x10u;
          }
        }
      }
    }
  }
  v14 = 3;
  ++gdwDeferWinEvent;
  if ( a2 )
  {
    if ( !v6 )
    {
LABEL_18:
      if ( !gdwDeferWinEvent )
      {
        v14 = 1;
      }
      xxxWindowEvent(8u, (struct tagWND *)a2, 0, 0, v14);
      goto LABEL_21;
    }
  }
  else
  {
    if ( !v6 )
    {
LABEL_28:
      zzzEndDeferWinEventNotify();
      return;
    }
    v15 = *((_QWORD *)v6 + 2);
    if ( _bittest64((const signed __int64 *)(v15 + 656), 0x3Cu) )
    {
      v31 = *(_QWORD *)(v15 + 440);
      *(_DWORD *)(v31 + 396) |= 0x20u;
      SetSystemInputSource(v31 + 420);
      WakeSomeone(v31, v15, 0x200u, 0LL);
    }
    GenerateMouseMove(0LL);
  }
  v16 = 3;
  if ( !gdwDeferWinEvent )
  {
    v16 = 1;
  }
  xxxWindowEvent(9u, v6, 0, 0, v16);
  if ( a2 )
  {
    goto LABEL_18;
  }
LABEL_21:
  if ( !v6 )
  {
    goto LABEL_28;
  }
  v17 = *((_QWORD *)v6 + 5);
  if ( (*(_BYTE *)(v17 + 21) & 2) == 0 || *(__int16 *)(v17 + 42) < 0 )
  {
    goto LABEL_28;
  }
  v32 = 0LL;
  v33 = 0LL;
  if ( *(_QWORD *)(a1 + 616) && a2 )
  {
    *((_DWORD *)v11 + 99) |= 0x100000u;
  }
  ThreadLockAlways((__int64)v6, (__int64)&v32);
  zzzEndDeferWinEventNotify();
  xxxSendMessageCallback(v6, 0x215u, 0LL, 0LL, 0LL, 0, 0, 1);
  ThreadUnlock1(v19, v18, v20);
  v21 = *v3;
  if ( !*v3 )
  {
    v34 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 363);
  }
  *((_DWORD *)v21 + 99) &= ~0x100000u;
}
