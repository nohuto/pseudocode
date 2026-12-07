/*
 * XREFs of DitTakeOver
 * Callers:
 *     EditionActivateMitInput
 * Callees:
 *     <none>
 */

__int64 __fastcall DitTakeOver(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rax

  v3 = SGDGetUserSessionState(a1, a2, a3);
  if ( (int)CBaseInput::InitializeSensor(*(_QWORD *)(v3 + 16848)) < 0 )
  {
    return 0LL;
  }
  v7 = SGDGetUserSessionState(v5, v4, v6);
  if ( (int)CBaseInput::RegisterDispatcherObject(*(_QWORD *)(v7 + 16848), gpIOCPDispatcher) < 0 )
  {
    return 0LL;
  }
  EtwTraceDitEngaged();
  return 1LL;
}
