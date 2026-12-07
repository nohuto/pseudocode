/*
 * XREFs of RtlpCaptureContext
 * Callers:
 *     PspGetSetContextInternal
 *     RtlRaiseNoncontinuableException
 * Callees:
 *     <none>
 */

void RtlpCaptureContext()
{
  JUMPOUT(0x14042D30ALL);
}
