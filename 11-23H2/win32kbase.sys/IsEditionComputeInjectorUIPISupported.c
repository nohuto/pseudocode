/*
 * XREFs of IsEditionComputeInjectorUIPISupported
 * Callers:
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsEditionComputeInjectorUIPISupported()
{
  if ( qword_1C028EBD0 )
  {
    return qword_1C028EBD0();
  }
  else
  {
    return 3221225659LL;
  }
}
