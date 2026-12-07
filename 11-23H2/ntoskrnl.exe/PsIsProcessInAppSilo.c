/*
 * XREFs of PsIsProcessInAppSilo
 * Callers:
 *     <none>
 * Callees:
 *     PsGetProcessSilo
 *     PsIsServerSilo
 */

bool __fastcall PsIsProcessInAppSilo(__int64 a1)
{
  __int64 ProcessSilo; // rax
  char v2; // dl

  ProcessSilo = PsGetProcessSilo(a1);
  v2 = 0;
  if ( ProcessSilo )
  {
    return !PsIsServerSilo(ProcessSilo, 0LL);
  }
  return v2;
}
