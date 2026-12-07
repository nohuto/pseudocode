/*
 * XREFs of TpCallbackMayRunLong
 * Callers:
 *     RtlpTpWorkCallback
 *     TppCleanupGroupMemberCallbackProlog
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     NtSetInformationWorkerFactory
 *     TppCallbackMayRunLongProlog
 */

NTSTATUS TpCallbackMayRunLong(PTP_CALLBACK_INSTANCE Instance)
{
  NTSTATUS result; // eax
  HANDLE *v2; // [rsp+30h] [rbp-18h] BYREF
  signed __int32 v3; // [rsp+58h] [rbp+10h] BYREF
  int WorkerFactoryInformation; // [rsp+60h] [rbp+18h] BYREF
  signed __int32 v5; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  result = TppCallbackMayRunLongProlog((__int64)Instance, 1, (volatile signed __int32 **)&v2, &v3, &v5);
  if ( result < 0 )
  {
    if ( result == STATUS_NOT_SUPPORTED )
    {
      return 0;
    }
  }
  else if ( !v3 )
  {
    WorkerFactoryInformation = 1;
    return NtSetInformationWorkerFactory(v2[7], WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
  }
  return result;
}
