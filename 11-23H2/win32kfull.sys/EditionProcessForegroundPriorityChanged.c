/*
 * XREFs of EditionProcessForegroundPriorityChanged
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionProcessForegroundPriorityChanged(PEPROCESS *a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v5; // ebx
  HANDLE ProcessId; // rax

  v3 = a2;
  if ( (_DWORD)a2 )
  {
    v5 = *(_DWORD *)SGDGetUserSessionState(a1, a2, a3);
    if ( RtlGetActiveConsoleId() == v5 )
    {
      ProcessId = PsGetProcessId(*a1);
      RtlSetConsoleSessionForegroundProcessId((__int64)ProcessId);
    }
  }
  LOBYTE(a3) = v3 != 0;
  return GreDxgkSetProcessStatus((__int64)a1, 1LL, a3);
}
