/*
 * XREFs of RtlContinue
 * Callers:
 *     <none>
 * Callees:
 *     NtContinueEx
 */

NTSTATUS __fastcall RtlContinue(_CONTEXT *a1, void *a2)
{
  return NtContinueEx(a1, a2);
}
