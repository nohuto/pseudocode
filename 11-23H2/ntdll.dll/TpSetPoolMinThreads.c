/*
 * XREFs of TpSetPoolMinThreads
 * Callers:
 *     TppPoolpReferenceGlobalPool
 * Callees:
 *     NtSetInformationWorkerFactory
 *     RtlGetCurrentServiceSessionId
 *     TppETWPoolThreadMin
 *     TppRaiseInvalidParameter
 */

NTSTATUS TpSetPoolMinThreads(PTP_POOL Pool, ULONG MinThreads)
{
  int v3; // edi
  _BYTE *v4; // rdx
  ULONG WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = MinThreads;
  if ( !Pool || (MinThreads & 0x80000000) != 0 || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    v3 = NtSetInformationWorkerFactory(*((HANDLE *)Pool + 7), WorkerFactoryThreadMinimum, &WorkerFactoryInformation, 4u);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v4 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v4 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v4 )
    {
      if ( v3 >= 0 )
      {
        TppETWPoolThreadMin((__int64)Pool, WorkerFactoryInformation);
      }
    }
    return v3;
  }
}
