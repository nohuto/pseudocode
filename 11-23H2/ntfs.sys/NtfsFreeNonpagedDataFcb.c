/*
 * XREFs of NtfsFreeNonpagedDataFcb
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedDataFcb(char *Buffer)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExDeleteResourceLite((PERESOURCE)(Buffer + 240));
  ExFreePoolWithTag(Buffer, 0);
}
