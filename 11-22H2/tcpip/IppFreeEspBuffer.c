/*
 * XREFs of IppFreeEspBuffer @ 0x1C00D33CC
 * Callers:
 *     IppFreePacket @ 0x1C0042FE0 (IppFreePacket.c)
 * Callees:
 *     <none>
 */

void __fastcall IppFreeEspBuffer(__int64 a1)
{
  ExFreePoolWithTag(*(PVOID *)(a1 + 320), 0x62457049u);
  *(_QWORD *)(a1 + 320) = 0LL;
}
