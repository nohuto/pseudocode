/*
 * XREFs of IovUtilWatermarkIrp
 * Callers:
 *     IopEjectDevice
 *     IopFilterResourceRequirementsCall
 *     IopSynchronousCall
 *     PnpAsynchronousCall
 *     VfIrpSendSynchronousIrp
 * Callees:
 *     VfIrpWatermark
 */

volatile signed __int32 *__fastcall IovUtilWatermarkIrp(unsigned __int64 a1, char a2)
{
  volatile signed __int32 *result; // rax

  if ( IovUtilVerifierEnabled )
  {
    return VfIrpWatermark(a1, a2);
  }
  return result;
}
