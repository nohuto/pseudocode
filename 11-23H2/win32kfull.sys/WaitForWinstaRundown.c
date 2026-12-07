/*
 * XREFs of ?WaitForWinstaRundown@@YAXPEAU_KEVENT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall WaitForWinstaRundown(_KEVENT *StartContext)
{
  if ( StartContext )
  {
    KeSetEvent(StartContext, 1, 0);
  }
  ExWaitForRundownProtectionRelease(gWinstaRunRef);
  ExRundownCompleted(gWinstaRunRef);
}
