/*
 * XREFs of NtUserGetAsyncKeyState
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _GetAsyncKeyState
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     EtwTraceGetAsyncKeyState
 *     EtwTraceUIPIInputError
 *     IsKeyboardDelegationEnabledForThread
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     SetLastNtError
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetAsyncKeyState(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // rdi
  __int64 v5; // r8
  __int16 AsyncKeyState; // bx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  int v9; // esi
  int v10; // eax
  __int64 v11; // rcx
  const struct tagTHREADINFO *v12; // rdx
  void *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax

  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  v4 = PtiCurrentShared();
  AsyncKeyState = 0;
  if ( gptiForeground )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3, v2, v5);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v8 != *((_QWORD *)gptiForeground + 54) )
    {
      EtwTraceGetAsyncKeyState((__int64)v4);
    }
  }
  v9 = 0;
  if ( qword_1C028D2C0 )
  {
    v10 = qword_1C028D2C0();
  }
  else
  {
    v10 = -1073741637;
  }
  if ( v10 >= 0 && qword_1C028D2C8 )
  {
    v9 = qword_1C028D2C8();
  }
  if ( v9 )
  {
    goto LABEL_13;
  }
  if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1u) )
  {
    EtwTraceUIPIInputError((PETHREAD *)v4, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432), 3);
LABEL_13:
    UserSetLastError(5);
    goto LABEL_19;
  }
  if ( IsKeyboardDelegationEnabledForThread((PETHREAD *)v4, v12) )
  {
    *(_DWORD *)(*((_QWORD *)v4 + 61) + 124LL) = 0;
    v11 = 0LL;
    *(_QWORD *)(*((_QWORD *)v4 + 61) + 128LL) = 0LL;
    *(_QWORD *)(*((_QWORD *)v4 + 61) + 136LL) = 0LL;
  }
  else
  {
    AsyncKeyState = GetAsyncKeyState(a1);
    v13 = gpsi;
    *(_DWORD *)(*((_QWORD *)v4 + 61) + 124LL) = *((_DWORD *)gpsi + 1747);
    v14 = SGDGetUserSessionState(v13);
    v15 = *((_QWORD *)v4 + 61);
    *(_QWORD *)(v15 + 128) = *(_QWORD *)(v14 + 13992);
    v16 = SGDGetUserSessionState(v15);
    v11 = *((_QWORD *)v4 + 61);
    *(_QWORD *)(v11 + 136) = *(_QWORD *)(v16 + 14120);
  }
LABEL_19:
  UserSessionSwitchLeaveCrit(v11);
  return AsyncKeyState;
}
