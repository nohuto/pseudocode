/*
 * XREFs of lz77_encode_in @ 0x1800CE3EC
 * Callers:
 *     deflate_common @ 0x180034D20 (deflate_common.c)
 * Callees:
 *     lz77_encode_call @ 0x1800CE530 (lz77_encode_call.c)
 *     crc32 @ 0x1800CE660 (crc32.c)
 *     adler32 @ 0x1800CEAD4 (adler32.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

void *__fastcall lz77_encode_in(__int64 *a1, unsigned int a2)
{
  __int64 v3; // rcx
  int v4; // edi
  unsigned int v5; // edi
  int v6; // eax
  __int64 v7; // rdx
  char *v8; // rcx
  void *result; // rax
  __int64 v10; // r9

  v3 = *a1;
  v4 = *(_DWORD *)(v3 + 8);
  lz77_encode_call(v3, v3 + 8, a1, a2);
  v5 = v4 - *(_DWORD *)(*a1 + 8);
  *(_DWORD *)(*a1 + 12) += v5;
  if ( *((_DWORD *)a1 + 11) == 1 )
  {
    v6 = adler32(*(unsigned int *)(*a1 + 76), *(_QWORD *)*a1 - v5, v5);
  }
  else
  {
    if ( *((_DWORD *)a1 + 11) != 2 )
      goto LABEL_5;
    v6 = crc32(*(unsigned int *)(*a1 + 76), *(_QWORD *)*a1 - v5, v5);
  }
  *(_DWORD *)(*a1 + 76) = v6;
LABEL_5:
  v7 = *((unsigned int *)a1 + 17);
  v8 = (char *)a1[10];
  if ( v5 <= (unsigned int)v7 )
  {
    v10 = *((unsigned int *)a1 + 37);
    if ( *((_DWORD *)a1 + 22) - (int)v10 < v5 )
    {
      memcpy_0(v8, &v8[v5 - v7 + v10], (unsigned int)v7 - v5);
      memcpy_0(
        (void *)(a1[10] + *((unsigned int *)a1 + 17) - (unsigned __int64)v5),
        (const void *)(*(_QWORD *)*a1 - v5),
        v5);
      result = (void *)*((unsigned int *)a1 + 17);
      *((_DWORD *)a1 + 33) += v5 - (_DWORD)result - *((_DWORD *)a1 + 37);
      *((_DWORD *)a1 + 37) = (_DWORD)result;
    }
    else
    {
      result = memcpy_0(&v8[v10], (const void *)(*(_QWORD *)*a1 - v5), v5);
      *((_DWORD *)a1 + 37) += v5;
    }
  }
  else
  {
    memcpy_0(v8, (const void *)(*(_QWORD *)*a1 - (unsigned int)v7), (unsigned int)v7);
    result = (void *)(*((_DWORD *)a1 + 17) - *((_DWORD *)a1 + 37) - v5);
    *((_DWORD *)a1 + 37) = *((_DWORD *)a1 + 17);
    *((_DWORD *)a1 + 33) += (_DWORD)result;
  }
  return result;
}
