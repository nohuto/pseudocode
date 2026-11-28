/*
 * XREFs of NtfsFreeNonpagedIndexFcb @ 0x1C0028E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeNonpagedIndexFcb(char *Buffer)
{
  ExDeleteResourceLite((PERESOURCE)(Buffer + 64));
  ExFreePoolWithTag(Buffer, 0);
}
