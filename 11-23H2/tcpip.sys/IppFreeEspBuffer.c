/*
 * XREFs of IppFreeEspBuffer
 * Callers:
 *     IppFreePacket
 * Callees:
 *     <none>
 */

void __fastcall IppFreeEspBuffer(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 320), 'bEpI');
  *(_QWORD *)(a1 + 320) = 0LL;
}
