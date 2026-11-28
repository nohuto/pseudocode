/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x1C0198DC4
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0264A44 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x1C00C5B40 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1C021CF70, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
