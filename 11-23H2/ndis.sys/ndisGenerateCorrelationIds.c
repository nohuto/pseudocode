/*
 * XREFs of ndisGenerateCorrelationIds
 * Callers:
 *     ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGenerateCorrelationIds(unsigned int a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd(&dword_1C00F4EDC, a1);
  if ( (unsigned int)result + a1 < (unsigned int)result )
  {
    return (unsigned int)_InterlockedExchangeAdd(&dword_1C00F4EDC, a1);
  }
  return result;
}
