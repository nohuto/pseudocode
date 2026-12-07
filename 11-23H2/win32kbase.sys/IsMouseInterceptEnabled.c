/*
 * XREFs of IsMouseInterceptEnabled
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ?GetInterceptStateAndBehavior@MouseInterceptState@CMouseProcessor@@QEBA_NPEAW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 */

bool __fastcall IsMouseInterceptEnabled(__int64 a1)
{
  __int64 MouseProcessor; // rcx
  bool result; // al

  MouseProcessor = anonymous_namespace_::GetMouseProcessor(a1);
  result = 0;
  if ( MouseProcessor )
  {
    return CMouseProcessor::MouseInterceptState::GetInterceptStateAndBehavior(
             (CMouseProcessor::MouseInterceptState *)(MouseProcessor + 3704),
             0LL);
  }
  return result;
}
