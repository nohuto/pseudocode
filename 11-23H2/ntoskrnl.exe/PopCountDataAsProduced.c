/*
 * XREFs of PopCountDataAsProduced
 * Callers:
 *     PopCompressHiberBlocks
 *     PopWriteHiberImage
 * Callees:
 *     ProducerConsumerBufferComplete
 *     ProducerConsumerCopyToContextBuffer
 *     ProducerGetBuffer
 */

char __fastcall PopCountDataAsProduced(__int64 a1, char *a2, char *a3, char *a4, int a5, char a6)
{
  void *v7; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // ebp
  char *Buffer; // rsi
  char result; // al
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rax

  v7 = qword_140C3CE98;
  v11 = 8 * (unsigned __int8)*(_DWORD *)a3;
  v12 = ((*(_DWORD *)a3 >> 8) & 0x3FFFFF) + v11;
  Buffer = (char *)ProducerGetBuffer((__int64)qword_140C3CE98, v12 + 4, a5 << 12, a6);
  result = 0;
  if ( Buffer )
  {
    ProducerConsumerCopyToContextBuffer(a3, 4uLL, (__int64)v7, Buffer);
    ProducerConsumerCopyToContextBuffer(a4, v11, (__int64)v7, Buffer + 4);
    ProducerConsumerCopyToContextBuffer(a2, (*(_DWORD *)a3 >> 8) & 0x3FFFFF, (__int64)v7, &Buffer[v11 + 4]);
    v15 = __rdtsc();
    ProducerConsumerBufferComplete((__int64)v7, (__int64)v7 + 32, (int)Buffer, v12 + 4);
    v16 = __rdtsc();
    *(_QWORD *)(a1 + 80) += (((unsigned __int64)HIDWORD(v16) << 32) | (unsigned int)v16) - v15;
    return 1;
  }
  return result;
}
