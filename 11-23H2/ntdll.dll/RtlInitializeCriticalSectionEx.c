/*
 * XREFs of RtlInitializeCriticalSectionEx
 * Callers:
 *     AVrfInitializeVerifier
 *     EtwpInitLoggerContext
 *     LdrpCreateSoftwareEnclave
 *     LdrpInitializeProcess
 *     LdrpInitParallelLoadingSupport
 *     RtlCreateHeap
 *     RtlInitializeHeapManager
 *     RtlInitializeResource
 *     RtlpInitMuiCriticalSection
 *     RtlTraceDatabaseCreate
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 *     RtlpAddDebugInfoToCriticalSection
 */

NTSTATUS RtlInitializeCriticalSectionEx(PRTL_CRITICAL_SECTION CriticalSection, ULONG SpinCount, ULONG Flags)
{
  unsigned __int64 v5; // rax
  unsigned __int8 *v6; // rdi
  _DWORD *SharedData; // rcx
  _BYTE *v8; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-48h] BYREF
  __int16 v10; // [rsp+26h] [rbp-42h]
  unsigned __int64 v11; // [rsp+40h] [rbp-28h]
  PRTL_CRITICAL_SECTION v12; // [rsp+48h] [rbp-20h]

  if ( (Flags & 0xE0000000) != 0 || (Flags & 0x11000000) == 0x11000000 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (SpinCount & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( (Flags & 0x4000000) != 0 )
  {
    return 0;
  }
  v5 = 0LL;
  CriticalSection->LockCount = -1;
  CriticalSection->RecursionCount = 0;
  CriticalSection->OwningThread = 0LL;
  CriticalSection->LockSemaphore = 0LL;
  if ( NtCurrentPeb()->NumberOfProcessors > 1 )
  {
    if ( (Flags & 0x2000000) != 0 || !SpinCount )
    {
      v5 = 33556432LL;
    }
    else
    {
      v5 = SpinCount & 0xFFFFFF;
    }
  }
  CriticalSection->SpinCount = v5;
  CriticalSection->SpinCount = v5 | Flags & 0x9000000;
  if ( (Flags & 0x10000000) != 0 || RtlpForceCSDebugInfoCreation )
  {
    CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
    RtlpAddDebugInfoToCriticalSection((__int64)CriticalSection);
    if ( CriticalSection->DebugInfo == (_RTL_CRITICAL_SECTION_DEBUG *)-1LL )
    {
      CriticalSection->SpinCount |= 0x1000000uLL;
    }
  }
  else
  {
    CriticalSection->DebugInfo = (_RTL_CRITICAL_SECTION_DEBUG *)-1LL;
  }
  v6 = (_BYTE *)(&SharedUserData + 898);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 552;
  }
  else
  {
    v8 = (_BYTE *)(&SharedUserData + 898);
  }
  if ( *v8 && (NtCurrentPeb()->TracingFlags & 2) != 0 )
  {
    v12 = CriticalSection;
    v10 = 5923;
    v11 = CriticalSection->SpinCount;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v6 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 552;
    }
    NtTraceEvent((HANDLE)*v6, 0x10402u, 0x10u, Fields);
  }
  return 0;
}
