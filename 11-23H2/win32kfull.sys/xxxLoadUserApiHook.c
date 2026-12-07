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
  __int64 v5; // rdx
  __int64 v6; // rcx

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
  v5 = *(unsigned int *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL);
  if ( (v5 & 0x80u) != 0LL )
  {
    v6 = (unsigned int)gihmodUserApiHookWOW;
  }
  else
  {
    v6 = (unsigned int)gihmodUserApiHook;
  }
  LOBYTE(v2) = xxxLoadHmodIndex(v6, v5) != 0;
  return v2;
}
