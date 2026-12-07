/*
 * XREFs of IsEditionPostRawMouseInputMessageSupported
 * Callers:
 *     ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 *     ApiSetEditionPostRawMouseInputMessage
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsEditionPostRawMouseInputMessageSupported()
{
  if ( qword_1C028EC10 )
  {
    return qword_1C028EC10();
  }
  else
  {
    return 3221225659LL;
  }
}
