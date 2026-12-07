/*
 * XREFs of ?s_InteractionContextOutputCallback@TouchpadGestureInputProvider@@CAXPEAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessInteractionContextOutput@TouchpadGestureInputProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z
 */

void __fastcall TouchpadGestureInputProvider::s_InteractionContextOutputCallback(
        TouchpadGestureInputProvider *a1,
        const struct INTERACTION_CONTEXT_OUTPUT *a2)
{
  if ( a1 )
  {
    TouchpadGestureInputProvider::_ProcessInteractionContextOutput(a1, a2);
  }
}
