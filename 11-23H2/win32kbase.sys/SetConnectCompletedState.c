/*
 * XREFs of SetConnectCompletedState
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PowerConnectionEvent
 *     ReferenceDwmApiPort
 */

void __fastcall SetConnectCompletedState(__int64 a1)
{
  PVOID v1; // rcx

  gbConnectCompleted = a1;
  if ( !gServiceSessionId )
  {
    PowerConnectionEvent(a1);
    if ( qword_1C028E150 )
    {
      if ( (int)qword_1C028E150() >= 0 )
      {
        v1 = ReferenceDwmApiPort();
        if ( qword_1C028E158 )
        {
          qword_1C028E158(v1);
        }
      }
    }
  }
}
