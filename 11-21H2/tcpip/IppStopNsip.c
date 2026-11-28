/*
 * XREFs of IppStopNsip @ 0x1C016F7B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopNsip(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 19512));
}
