/*
 * XREFs of sub_1800E4994 @ 0x1800E4994
 * Callers:
 *     sub_1800D9198 @ 0x1800D9198 (sub_1800D9198.c)
 *     sub_1800D91F4 @ 0x1800D91F4 (sub_1800D91F4.c)
 *     sub_1800DFB84 @ 0x1800DFB84 (sub_1800DFB84.c)
 * Callees:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

_BYTE *__fastcall sub_1800E4994(__int64 *a1)
{
  __int64 v1; // rdi
  char v2; // si
  unsigned __int64 v3; // rbx
  _BYTE *result; // rax
  __int64 v5; // rcx

  v1 = *a1;
  v2 = *((_BYTE *)a1 + 64);
  v3 = *((unsigned int *)a1 + 17) * ((unsigned __int64)(a1[4] - a1[3]) >> 4);
  result = (_BYTE *)(*(_QWORD *)(*a1 + 2080) - *(_QWORD *)(*a1 + 2072));
  if ( (unsigned __int64)result < v3 )
  {
    result = (_BYTE *)sub_1800E6ACC(v1, *((unsigned int *)a1 + 17) * ((unsigned __int64)(a1[4] - a1[3]) >> 4));
    if ( !(_BYTE)result )
      sub_18013A374(v5);
  }
  for ( ; v3; --v3 )
  {
    result = *(_BYTE **)(v1 + 2072);
    *result = v2;
    ++*(_QWORD *)(v1 + 2072);
  }
  return result;
}
