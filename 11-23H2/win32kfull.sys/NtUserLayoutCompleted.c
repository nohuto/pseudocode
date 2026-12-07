/*
 * XREFs of NtUserLayoutCompleted
 * Callers:
 *     <none>
 * Callees:
 *     _GetTopLevelWindow
 *     DwmAsyncCancelRotationDelay
 *     EtwTraceLayoutChangeStop
 *     GreWindowLayoutComplete
 *     HandleAsyncResizeComplete
 *     PostIAMShellHookMessage
 */

__int64 __fastcall NtUserLayoutCompleted(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 TopLevelWindow; // rax
  __int64 v14; // rbx
  Gre::Base *v15; // rcx
  void *v17; // rax
  __int128 v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-18h]
  int v20; // [rsp+58h] [rbp+10h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v2;
  if ( v2 )
  {
    *(_QWORD *)&v18 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v18;
    *((_QWORD *)&v18 + 1) = v2;
    HMLockObject(v2);
    EtwTraceLayoutChangeStop(gptiCurrent, a1, v8);
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 24) + 304LL) == v8 )
    {
      v17 = (void *)ReferenceDwmApiPort(v9);
      DwmAsyncCancelRotationDelay(v17);
    }
    PostIAMShellHookMessage(0x26u, a1);
    if ( *(char *)(*(_QWORD *)(v8 + 40) + 25LL) < 0 )
    {
      TopLevelWindow = GetTopLevelWindow(v8);
      v14 = TopLevelWindow;
      if ( TopLevelWindow )
      {
        v11 = *(_QWORD *)(TopLevelWindow + 40);
        v10 = *(_WORD *)(v11 + 42) & 0x2FFF;
        if ( (_DWORD)v10 != 669 )
        {
          v15 = *(Gre::Base **)TopLevelWindow;
          v20 = 0;
          GreWindowLayoutComplete(v15, v10, v12, &v20);
          if ( v20 )
          {
            HandleAsyncResizeComplete(v14);
          }
        }
      }
    }
    ThreadUnlock1(v11, v10, v12);
    v7 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
