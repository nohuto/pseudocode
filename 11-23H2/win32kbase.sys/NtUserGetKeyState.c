/*
 * XREFs of NtUserGetKeyState
 * Callers:
 *     <none>
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsDelegationEnabledForThread@InputDelegation@@YA_NPEBUtagTHREADINFO@@@Z
 *     _GetKeyState
 *     ApiSetEditionIsGetKeyStateBlocked
 *     ApiSetEditionIsGpqForegroundAccessibleCurrent
 *     ChangeAcquireResourceType
 *     EtwTraceUIPIInputError
 *     IsKeyStateCached
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PostUpdateKeyStateEvent
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetKeyState(unsigned int a1)
{
  __int64 v2; // rbx
  __int64 *ThreadWin32Thread; // rax
  __int64 v4; // rcx
  const struct tagTHREADINFO *v5; // rdx
  __int16 KeyState; // di
  __int64 v9; // rcx
  __int64 v11; // rcx

  PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal();
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v2 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v2 = *ThreadWin32Thread;
  }
  v4 = *(unsigned int *)(*(_QWORD *)(v2 + 440) + 396LL);
  if ( (v4 & 1) != 0 )
  {
    ChangeAcquireResourceType(v4);
    v11 = *(_QWORD *)(v2 + 440);
    if ( (*(_DWORD *)(v11 + 396) & 1) != 0 )
    {
      PostUpdateKeyStateEvent(v11);
    }
  }
  if ( IsKeyStateCached(a1) )
  {
LABEL_7:
    if ( (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 1) == 0
      || !InputDelegation::IsDelegationEnabledForThread((PETHREAD *)v2, v5) )
    {
      KeyState = GetKeyState(a1);
      goto LABEL_11;
    }
    goto LABEL_21;
  }
  if ( !(unsigned int)ApiSetEditionIsGetKeyStateBlocked() )
  {
    if ( !(unsigned int)ApiSetEditionIsGpqForegroundAccessibleCurrent(1u) )
    {
      EtwTraceUIPIInputError((PETHREAD *)v2, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432), 3);
      KeyState = 0;
      goto LABEL_11;
    }
    goto LABEL_7;
  }
LABEL_21:
  KeyState = 0;
LABEL_11:
  if ( (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 1) != 0
    && InputDelegation::IsDelegationEnabledForThread((PETHREAD *)v2, v5) )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 488) + 112LL) = 0;
    v9 = 0LL;
    *(_QWORD *)(*(_QWORD *)(v2 + 488) + 116LL) = 0LL;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 488) + 112LL) = *((_DWORD *)gpsi + 1746);
    v9 = *(_QWORD *)(v2 + 488);
    *(_QWORD *)(v9 + 116) = *(_QWORD *)(*(_QWORD *)(v2 + 440) + 236LL);
  }
  UserSessionSwitchLeaveCrit(v9);
  return KeyState;
}
