/*
 * XREFs of PopHiberPeekRangeTable
 * Callers:
 *     ConsumerPeekAndConsumeBuffer
 * Callees:
 *     PopReadProducerConsumerBuffer
 */

__int64 __fastcall PopHiberPeekRangeTable(char *a1, unsigned int a2, __int64 a3)
{
  char *ProducerConsumerBuffer; // rax
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  ProducerConsumerBuffer = PopReadProducerConsumerBuffer(a1, a2, (char *)&v5, qword_140C3CE98, a3, 0);
  return ((*(_DWORD *)ProducerConsumerBuffer >> 8) & 0x3FFFFF)
       + 8 * (unsigned int)(unsigned __int8)*(_DWORD *)ProducerConsumerBuffer
       + 4;
}
