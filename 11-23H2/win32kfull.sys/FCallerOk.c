/*
 * XREFs of FCallerOk
 * Callers:
 *     ?xxxSetWindowWord@@YAGPEAUtagWND@@HG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FCallerOk(__int64 a1)
{
  __int64 v2; // rcx
  HANDLE ThreadProcessId; // rax
  __int64 v4; // rcx
  HANDLE v5; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx

  v2 = *(_QWORD *)(a1 + 16);
  if ( (*(_DWORD *)(v2 + 496) & 0xC) != 0 && (*(_DWORD *)(gptiCurrent + 496LL) & 0xC) == 0 )
  {
    return 0LL;
  }
  ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v2);
  v4 = gpidLogon;
  if ( ThreadProcessId == (HANDLE)gpidLogon )
  {
    v5 = PsGetThreadProcessId((PETHREAD)*gptiCurrent);
    v4 = gpidLogon;
    if ( v5 != (HANDLE)gpidLogon )
    {
      return 0LL;
    }
  }
  v9 = 0;
  if ( (unsigned __int8)Enforced(v4) )
  {
    return 1LL;
  }
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  if ( (unsigned int)IsProcessDwm(CurrentProcess) )
  {
    return 1LL;
  }
  v11 = *(_QWORD *)(gptiCurrent + 432LL);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL);
  if ( *(_DWORD *)(v11 + 780) == *(_DWORD *)(v12 + 780) )
  {
    return *(_DWORD *)(v11 + 784) == *(_DWORD *)(v12 + 784);
  }
  return v9;
}
