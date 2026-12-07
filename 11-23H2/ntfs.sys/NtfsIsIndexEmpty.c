/*
 * XREFs of NtfsIsIndexEmpty
 * Callers:
 *     TxfResetRm
 * Callees:
 *     <none>
 */

bool __fastcall NtfsIsIndexEmpty(__int64 a1)
{
  return (*(_BYTE *)(*(unsigned int *)(a1 + *(unsigned __int16 *)(a1 + 20) + 16)
                   + a1
                   + *(unsigned __int16 *)(a1 + 20)
                   + 28) & 3) == 2;
}
