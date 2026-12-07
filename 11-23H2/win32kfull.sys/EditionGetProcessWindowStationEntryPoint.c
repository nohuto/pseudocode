/*
 * XREFs of EditionGetProcessWindowStationEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionGetProcessWindowStationEntryPoint(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  EnterSharedCrit(a1, a2);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3);
  if ( CurrentProcessWin32Process )
  {
    v5 = -*(_QWORD *)CurrentProcessWin32Process;
    v7 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    CurrentProcessWin32Process &= v7;
  }
  if ( a1 )
  {
    *a1 = *(_QWORD *)(CurrentProcessWin32Process + 672);
  }
  return UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
}
