/*
 * XREFs of CmpDoesProcessBelongToServiceSession
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     MmGetSessionIdEx
 *     PsGetProcessServerSilo
 *     PsGetServerSiloServiceSessionId
 */

bool __fastcall CmpDoesProcessBelongToServiceSession(__int64 a1)
{
  _EJOB *ProcessServerSilo; // rax
  ULONG ServerSiloServiceSessionId; // ebx

  ProcessServerSilo = (_EJOB *)PsGetProcessServerSilo(a1);
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(ProcessServerSilo);
  return (unsigned int)MmGetSessionIdEx(a1) == ServerSiloServiceSessionId;
}
