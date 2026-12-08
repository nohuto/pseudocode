/*
 * XREFs of AVrfpSetProcessVerifierOptions
 * Callers:
 *     RtlSetProcessDebugInformation
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall AVrfpSetProcessVerifierOptions(PRTL_DEBUG_INFORMATION a1)
{
  PRTL_PROCESS_VERIFIER_OPTIONS VerifierOptions; // r8
  ULONG SizeStruct; // [rsp+38h] [rbp+10h] BYREF

  if ( (NtCurrentPeb()->NtGlobalFlag & 0x2000100) == 0 )
  {
    return 0LL;
  }
  VerifierOptions = a1->VerifierOptions;
  if ( !VerifierOptions )
  {
    return 3221225495LL;
  }
  SizeStruct = VerifierOptions->SizeStruct;
  return ((__int64 (__fastcall *)(_QWORD, ULONG *))qword_1801812F0)(0LL, &SizeStruct);
}
