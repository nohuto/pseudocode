/*
 * XREFs of sub_180080D40 @ 0x180080D40
 * Callers:
 *     sub_180042A20 @ 0x180042A20 (sub_180042A20.c)
 *     sub_180080CF4 @ 0x180080CF4 (sub_180080CF4.c)
 *     sub_180138368 @ 0x180138368 (sub_180138368.c)
 * Callees:
 *     sub_180080DC0 @ 0x180080DC0 (sub_180080DC0.c)
 *     sub_1800B6884 @ 0x1800B6884 (sub_1800B6884.c)
 */

__int64 __fastcall sub_180080D40(__int64 a1)
{
  unsigned int *v1; // rsi
  unsigned int *v3; // rbx
  __int64 result; // rax

  v1 = *(unsigned int **)(a1 + 56);
  v3 = *(unsigned int **)(a1 + 48);
  result = (char *)v1 - (char *)v3;
  if ( (unsigned __int64)((char *)v1 - (char *)v3) >= 0x10 )
  {
    while ( v3 != v1 )
    {
      sub_1800B6884(*v3, *((_QWORD *)v3 + 1), sub_180080DC0);
      v3 += 4;
    }
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a1 + 48);
    return sub_180080DC0(0LL, 254LL, 0LL, 0LL);
  }
  return result;
}
