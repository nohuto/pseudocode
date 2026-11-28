/*
 * XREFs of IPSecIsSaOutbound @ 0x1C025DDBC
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C01A62DC (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOutbound(__int64 a1)
{
  return (*(_DWORD *)(a1 + 504) & 2) == 0;
}
