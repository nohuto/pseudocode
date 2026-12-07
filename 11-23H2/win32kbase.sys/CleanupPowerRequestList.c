/*
 * XREFs of CleanupPowerRequestList
 * Callers:
 *     CleanupResources
 * Callees:
 *     ?CancelPowerRequest@@YAXPEAUtagPOWERREQUEST@@@Z
 *     ?CleanupPowerWatchdog@@YAXPEAPEAX@Z
 *     ?UnqueuePowerRequest@@YAPEAUtagPOWERREQUEST@@XZ
 */

void __fastcall CleanupPowerRequestList(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  struct tagPOWERREQUEST *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  *(_DWORD *)(SGDGetUserSessionState(a1) + 2940) = 1;
  if ( *(_QWORD *)(SGDGetUserSessionState(v1) + 704) )
  {
    v3 = SGDGetUserSessionState(v2);
    ObfDereferenceObject(*(PVOID *)(v3 + 704));
    *(_QWORD *)(SGDGetUserSessionState(v4) + 704) = 0LL;
  }
  if ( *(_QWORD *)(SGDGetUserSessionState(v2) + 696) )
  {
    while ( 1 )
    {
      v6 = UnqueuePowerRequest(v5);
      if ( !v6 )
      {
        break;
      }
      CancelPowerRequest(v6, v7, v9);
    }
    v10 = SGDGetUserSessionState(v8);
    CleanupPowerWatchdog((void **)(v10 + 728));
    v12 = SGDGetUserSessionState(v11);
    CleanupPowerWatchdog((void **)(v12 + 736));
  }
}
