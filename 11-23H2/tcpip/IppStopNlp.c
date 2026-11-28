/*
 * XREFs of IppStopNlp @ 0x1C01994A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopNlp(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 448));
}
