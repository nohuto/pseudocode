/*
 * XREFs of SetConnectedState
 * Callers:
 *     <none>
 * Callees:
 *     PowerConnectionEvent
 */

void __fastcall SetConnectedState(__int64 a1, int a2)
{
  gbConnected = a1;
  if ( a2 != gbConnectCompleted )
  {
    gbConnectCompleted = a2;
    PowerConnectionEvent(a1);
  }
}
