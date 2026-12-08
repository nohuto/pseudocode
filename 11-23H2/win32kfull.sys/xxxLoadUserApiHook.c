/*
 * XREFs of xxxLoadUserApiHook
 * Callers:
 *     NtUserLoadUserApiHook
 *     xxxDefWindowProc
 *     xxxRealDefWindowProc
 * Callees:
 *     xxxLoadHmodIndex
 */

__int64 __fastcall xxxLoadUserApiHook(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 CurrentProcess; // rax
  int v5; // ecx

  v2 = 0;
  if ( gihmodUserApiHook < 0 )
  {
    return 0LL;
  }
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  if ( (unsigned int)PsIsProtectedProcess(CurrentProcess)
    || (unsigned int)PsGetWin32KFilterSet() == 5
    || (*(_DWORD *)(gptiCurrent + 496LL) & 0x1000000D) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) & 0x80u) != 0 )
  {
    v5 = gihmodUserApiHookWOW;
  }
  else
  {
    v5 = gihmodUserApiHook;
  }
  LOBYTE(v2) = xxxLoadHmodIndex(v5) != 0;
  return v2;
}
