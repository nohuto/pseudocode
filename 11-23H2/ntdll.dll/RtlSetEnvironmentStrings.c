/*
 * XREFs of RtlSetEnvironmentStrings
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlEnterCriticalSection
 *     RtlFreeHeap
 *     RtlLeaveCriticalSection
 *     RtlpAllocateEnvBlock
 *     RtlpClearEnvironmentHashTable
 *     RtlSizeHeap
 */

NTSTATUS RtlSetEnvironmentStrings(PCWSTR NewEnvironment, SIZE_T NewEnvironmentSize)
{
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rbx
  void *Environment; // rsi
  PVOID EnvBlock; // rax
  PVOID v8; // rsi
  PCVOID BaseAddress; // [rsp+40h] [rbp+18h]
  void *BaseAddressa; // [rsp+40h] [rbp+18h]

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
  Environment = ProcessParameters->Environment;
  BaseAddress = (PCVOID)RtlSizeHeap(NtCurrentPeb()->ProcessHeap, 0, Environment);
  if ( (unsigned __int64)BaseAddress >= NewEnvironmentSize )
  {
    memmove(Environment, NewEnvironment, NewEnvironmentSize);
    ProcessParameters->Environment = Environment;
    ProcessParameters->EnvironmentSize = NewEnvironmentSize;
    ++ProcessParameters->EnvironmentVersion;
    RtlpClearEnvironmentHashTable();
  }
  RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
  if ( (unsigned __int64)BaseAddress >= NewEnvironmentSize )
  {
    return 0;
  }
  EnvBlock = RtlpAllocateEnvBlock(NewEnvironmentSize);
  v8 = EnvBlock;
  if ( EnvBlock )
  {
    memmove(EnvBlock, NewEnvironment, NewEnvironmentSize);
    RtlEnterCriticalSection(NtCurrentPeb()->FastPebLock);
    BaseAddressa = ProcessParameters->Environment;
    RtlpClearEnvironmentHashTable();
    ProcessParameters->Environment = v8;
    ProcessParameters->EnvironmentSize = NewEnvironmentSize;
    ++ProcessParameters->EnvironmentVersion;
    RtlLeaveCriticalSection(NtCurrentPeb()->FastPebLock);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddressa);
    return 0;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
