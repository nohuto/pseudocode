/*
 * XREFs of InitiateWaitForInjectionCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ?InitiateWaitForInjectionCompletion@CMouseProcessor@@QEAA_NP6AXXZ@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

char __fastcall InitiateWaitForInjectionCompletion(void (*a1)(void))
{
  char v2; // bl
  CMouseProcessor *MouseProcessor; // rax

  v2 = 0;
  MouseProcessor = (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)a1);
  if ( MouseProcessor )
  {
    return CMouseProcessor::InitiateWaitForInjectionCompletion(MouseProcessor, a1);
  }
  return v2;
}
