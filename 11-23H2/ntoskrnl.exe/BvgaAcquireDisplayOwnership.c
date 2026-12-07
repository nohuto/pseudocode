/*
 * XREFs of BvgaAcquireDisplayOwnership
 * Callers:
 *     BvgaNotifyDisplayOwnershipChange
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (__fastcall *BvgaAcquireDisplayOwnership())(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = BvgaResetDisplayParameters;
  if ( BvgaResetDisplayParameters && BvgaDisplayState == 2 )
  {
    result = (__int64 (__fastcall *)(_QWORD))BvgaResetDisplayParameters(80LL);
  }
  BvgaDisplayState = 0;
  return result;
}
