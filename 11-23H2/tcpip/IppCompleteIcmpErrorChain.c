/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C0087860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C0224014, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
