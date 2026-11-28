/*
 * XREFs of NtfsPrepareSparseWriteBuffer @ 0x1C000194C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001F644 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsCopyFromMdl @ 0x1C00019F0 (NtfsCopyFromMdl.c)
 *     memset @ 0x1C0037E80 (memset.c)
 */

void *__fastcall NtfsPrepareSparseWriteBuffer(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        char *a7)
{
  char *v7; // rbp
  __int64 v9; // rsi
  unsigned int v12; // edi
  void *result; // rax
  size_t v14; // r8

  v7 = a7;
  v9 = a2;
  if ( a2 )
  {
    v14 = a2;
    if ( a2 >= a4 )
      v14 = a4;
    memset(a7, 0, v14);
    v7 = &a7[v9];
  }
  if ( a4 < (unsigned int)v9 + a3 )
    v12 = (-*(_DWORD *)(*(_QWORD *)(a1 + 96) + 364LL) & (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 364LL) + a4 - 1)) - v9;
  else
    v12 = a3;
  result = (void *)NtfsCopyFromMdl(a1, a5, v12, a6, v7);
  if ( a4 > (unsigned int)v9 + a3 )
    return memset(&v7[v12], 0, a4 - (_DWORD)v9 - a3);
  return result;
}
