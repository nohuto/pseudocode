/*
 * XREFs of TpSetPoolMaxThreads
 * Callers:
 *     LdrpEnableParallelLoading
 *     TppPoolpReferenceGlobalPool
 *     TpSetDefaultPoolMaxThreads
 * Callees:
 *     NtSetInformationWorkerFactory
 *     RtlGetCurrentServiceSessionId
 *     TppETWPoolThreadMax
 *     TppRaiseInvalidParameter
 */

void TpSetPoolMaxThreads(PTP_POOL Pool, ULONG MaxThreads)
{
  _BYTE *v3; // rcx
  ULONG WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = MaxThreads;
  if ( !Pool || (MaxThreads & 0x80000000) != 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    NtSetInformationWorkerFactory(*((HANDLE *)Pool + 7), WorkerFactoryThreadMaximum, &WorkerFactoryInformation, 4u);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v3 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v3 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v3 )
    {
      TppETWPoolThreadMax((__int64)Pool, WorkerFactoryInformation);
    }
  }
}
