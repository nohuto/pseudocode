/*
 * XREFs of AVrfpVerifierStopInitialize
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     _wcsicmp
 *     DbgPrint
 *     LdrGetProcedureAddressForCaller
 *     RtlInitAnsiString
 */

__int64 AVrfpVerifierStopInitialize()
{
  __int64 i; // rbx
  void *v2; // rbx
  NTSTATUS ProcedureAddressForCaller; // ebx
  _STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  PVOID CallerAddress; // [rsp+48h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+50h] [rbp+8h] BYREF

  for ( i = AVrfpVerifierProvidersList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &AVrfpVerifierProvidersList )
    {
      goto LABEL_5;
    }
    if ( !wcsicmp(*(const wchar_t **)(i + 24), L"verifier.dll") )
    {
      break;
    }
  }
  v2 = *(void **)(*(_QWORD *)(i + 32) + 48LL);
  if ( !v2 )
  {
LABEL_5:
    DbgPrint("AVRF: Failed to find verifier.dll among loaded providers! \n");
    return 3221225473LL;
  }
  RtlInitAnsiString(&DestinationString, "VerifierStopMessage");
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                v2,
                                &DestinationString,
                                0,
                                &ProcedureAddress,
                                0,
                                CallerAddress);
  if ( ProcedureAddressForCaller >= 0 )
  {
    AVrfpVerifierStopMessageFunction = (__int64)ProcedureAddress;
  }
  else
  {
    DbgPrint("AVRF: Failed to find `VerifierStopMessage()' export in verifier.dll! \n");
  }
  return (unsigned int)ProcedureAddressForCaller;
}
