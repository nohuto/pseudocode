/*
 * XREFs of zzzStartSonar
 * Callers:
 *     EditionHandleSonarKeyEvent
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     __security_check_cookie
 *     StopFade
 *     zzzAnimateFade
 *     zzzStartFade
 */

HDC __fastcall zzzStartSonar(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  HDC result; // rax
  _BYTE v15[8]; // [rsp+30h] [rbp-28h] BYREF
  struct tagRECT v16; // [rsp+38h] [rbp-20h] BYREF

  v3 = *(_QWORD *)(gpsi + 4960LL);
  *(_QWORD *)(SGDGetUserSessionState(a1, a2, a3) + 15976) = v3;
  if ( gfade[12] )
  {
    StopFade();
    *(_DWORD *)(SGDGetUserSessionState(v8, v7, v9) + 15972) = -1;
  }
  v10 = SGDGetUserSessionState(v5, v4, v6);
  v16.left = *(_DWORD *)(v10 + 15976) - 100;
  v16.right = *(_DWORD *)(v10 + 15976) + 100;
  v16.top = *(_DWORD *)(v10 + 15980) - 100;
  v16.bottom = *(_DWORD *)(v10 + 15980) + 100;
  *(_DWORD *)(SGDGetUserSessionState((unsigned int)v16.top, v11, v12) + 15972) = 100;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  result = CreateFadeInternal(0LL, &v16, 1000, 192, CurrentThreadDpiAwarenessContext);
  if ( result )
  {
    DrawSonar(result);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15);
    zzzStartFade();
    zzzAnimateFade();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v15);
    return (HDC)1;
  }
  return result;
}
