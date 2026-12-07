/*
 * XREFs of TpSetPoolThreadBasePriority
 * Callers:
 *     <none>
 * Callees:
 *     NtSetInformationWorkerFactory
 */

NTSTATUS TpSetPoolThreadBasePriority(PTP_POOL Pool, ULONG BasePriority)
{
  ULONG WorkerFactoryInformation; // [rsp+38h] [rbp+10h] BYREF

  if ( !Pool )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (int)BasePriority < 15 )
  {
    if ( (int)BasePriority <= -15 )
    {
      BasePriority = -16;
    }
    WorkerFactoryInformation = BasePriority;
  }
  else
  {
    WorkerFactoryInformation = 16;
  }
  return NtSetInformationWorkerFactory(
           *((HANDLE *)Pool + 7),
           WorkerFactoryThreadBasePriority,
           &WorkerFactoryInformation,
           4u);
}
