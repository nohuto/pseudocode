/*
 * XREFs of IPsecInitializeBatchingIfNeeded @ 0x1C01A5F9C
 * Callers:
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C026EC2C (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     IppStartBatching @ 0x1C00C6908 (IppStartBatching.c)
 */

__int64 IPsecInitializeBatchingIfNeeded()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedCompareExchange(&dword_1C0226760, 1, 0);
  if ( !(_DWORD)result && !IppMaxBatchSize )
    return IppStartBatching(0x20u);
  return result;
}
