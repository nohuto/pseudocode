/*
 * XREFs of DIAGNOSTIC_DATA_QUERY_SESSION_rundown @ 0x18027D540
 * Callers:
 *     <none>
 * Callees:
 *     UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession @ 0x180280510 (UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession.c)
 */

__int64 __fastcall DIAGNOSTIC_DATA_QUERY_SESSION_rundown(__int64 a1)
{
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  return UtcEventTranscriptApi_CloseDiagnosticDataQueryApiSession(&v2);
}
