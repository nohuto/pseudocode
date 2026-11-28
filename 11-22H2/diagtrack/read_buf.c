/*
 * XREFs of read_buf @ 0x1800CAEC0
 * Callers:
 *     deflate_common @ 0x180034D20 (deflate_common.c)
 *     fill_window @ 0x18014C044 (fill_window.c)
 * Callees:
 *     crc32 @ 0x1800CB1E0 (crc32.c)
 *     adler32 @ 0x1800CB654 (adler32.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall read_buf(_QWORD *a1, void *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // ebx
  int v7; // ecx
  __int64 result; // rax
  int v9; // eax

  v3 = *((_DWORD *)a1 + 2);
  v5 = v3;
  if ( v3 > a3 )
    v5 = a3;
  if ( v5 )
  {
    *((_DWORD *)a1 + 2) = v3 - v5;
    v7 = *(_DWORD *)(a1[5] + 44LL);
    if ( v7 == 1 )
    {
      v9 = adler32(*((unsigned int *)a1 + 19), *a1, v5);
    }
    else
    {
      if ( v7 != 2 )
      {
LABEL_6:
        memcpy_0(a2, (const void *)*a1, v5);
        *a1 += v5;
        result = v5;
        *((_DWORD *)a1 + 3) += v5;
        return result;
      }
      v9 = crc32(*((unsigned int *)a1 + 19), *a1, v5);
    }
    *((_DWORD *)a1 + 19) = v9;
    goto LABEL_6;
  }
  return 0LL;
}
