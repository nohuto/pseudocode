/*
 * XREFs of RtlInitializeCriticalSection
 * Callers:
 *     LdrpInitializeProcess
 *     NtdllRunOnceInitMuiCrits
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 */

NTSTATUS RtlInitializeCriticalSection(PRTL_CRITICAL_SECTION CriticalSection)
{
  unsigned __int64 v2; // rcx
  bool v3; // cc
  bool v4; // zf
  unsigned __int8 *v5; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v10; // [rsp+26h] [rbp-42h]
  unsigned __int64 SpinCount; // [rsp+40h] [rbp-28h]
  PRTL_CRITICAL_SECTION v12; // [rsp+48h] [rbp-20h]

  CriticalSection->LockCount = -1;
  v2 = 0LL;
  CriticalSection->RecursionCount = 0;
  CriticalSection->OwningThread = 0LL;
  CriticalSection->LockSemaphore = 0LL;
  v3 = NtCurrentPeb()->NumberOfProcessors <= 1;
  CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
  if ( !v3 )
  {
    v2 = 33556432LL;
  }
  v4 = RtlpForceCSDebugInfoCreation == 0;
  CriticalSection->SpinCount = v2;
  if ( !v4 )
  {
    RtlpAddDebugInfoToCriticalSection((__int64)CriticalSection);
    if ( CriticalSection->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      CriticalSection->SpinCount |= 0x1000000uLL;
    }
  }
  v5 = (_BYTE *)(&SharedUserData + 898);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 552;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 898);
  }
  if ( *v7 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
  {
    v12 = CriticalSection;
    v10 = 5923;
    SpinCount = CriticalSection->SpinCount;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v5 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
    }
    NtTraceEvent((HANDLE)*v5, 0x10402u, 0x10u, Fields);
  }
  return 0;
}
