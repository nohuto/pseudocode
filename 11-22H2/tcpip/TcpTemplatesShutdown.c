/*
 * XREFs of TcpTemplatesShutdown @ 0x1C0153C4C
 * Callers:
 *     TcpTemplatesInit @ 0x1C00C7304 (TcpTemplatesInit.c)
 *     NlCleanup @ 0x1C0251AEC (NlCleanup.c)
 * Callees:
 *     <none>
 */

NTSTATUS TcpTemplatesShutdown()
{
  unsigned __int64 i; // rbx
  NTSTATUS result; // eax

  for ( i = 0LL; i < 0x20; i += 8LL )
    result = FwpsCalloutUnregisterByKey0(*(const GUID **)((char *)&TemplateCalloutKeys + i));
  return result;
}
