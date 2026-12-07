/*
 * XREFs of Controller_HighResTimerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Controller_HighResTimerCompletion(PEX_TIMER Timer, _KEVENT *Context)
{
  KeSetEvent(Context, 0, 0);
}
