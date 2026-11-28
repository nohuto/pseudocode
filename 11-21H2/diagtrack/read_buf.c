/*
 * XREFs of read_buf @ 0x18011C000
 * Callers:
 *     deflate_common @ 0x180087CB0 (deflate_common.c)
 *     fill_window @ 0x18016C520 (fill_window.c)
 * Callees:
 *     crc32 @ 0x1800E85F0 (crc32.c)
 *     adler32 @ 0x1800E8A64 (adler32.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall read_buf(__int64 a1, void *a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v5; // ebx
  int v7; // ecx
  __int64 result; // rax
  int v9; // eax

  v3 = *(_DWORD *)(a1 + 8);
  v5 = v3;
  if ( v3 > a3 )
    v5 = a3;
  if ( v5 )
  {
    *(_DWORD *)(a1 + 8) = v3 - v5;
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 44LL);
    if ( v7 == 1 )
    {
      v9 = adler32(*(_DWORD *)(a1 + 76), *(unsigned __int8 **)a1, v5);
    }
    else
    {
      if ( v7 != 2 )
      {
LABEL_6:
        memcpy_0(a2, *(const void **)a1, v5);
        *(_QWORD *)a1 += v5;
        result = v5;
        *(_DWORD *)(a1 + 12) += v5;
        return result;
      }
      v9 = crc32(*(_DWORD *)(a1 + 76), *(_QWORD *)a1, v5);
    }
    *(_DWORD *)(a1 + 76) = v9;
    goto LABEL_6;
  }
  return 0LL;
}
