/*
 * XREFs of KiHandleMultipleBugchecksDuringRecovery
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall
 *     HalReturnToFirmware
 *     KiRecordRecoveryFailure
 *     KiSaveBugCheckRecoveryStatusMultipleBugChecks
 */

__int64 __fastcall KiHandleMultipleBugchecksDuringRecovery(unsigned int a1)
{
  __int64 result; // rax
  unsigned int Number; // edx

  result = (unsigned int)KiRecoveryCallbackCount;
  if ( KiRecoveryCallbackCount > 0 )
  {
    while ( 1 )
    {
      result = (unsigned int)KiBugcheckRecoveryActiveEvaluated;
      if ( KiBugcheckRecoveryActiveEvaluated )
      {
        break;
      }
      _mm_pause();
    }
    if ( KiBugcheckRecoveryActive )
    {
      Number = KeGetPcr()->Prcb.Number;
      if ( (int)KiSaveBugCheckRecoveryStatusMultipleBugChecks(
                  a1 >> 4 == Number,
                  ((a1 >> 2) & 3) + 1,
                  KiBugcheckRecoveryOwner == Number) < 0 )
      {
        KiRecordRecoveryFailure(5u);
      }
      ((void (__fastcall *)(_QWORD))off_140C01CB8[0])(0LL);
      HalReturnToFirmware(3);
    }
  }
  return result;
}
