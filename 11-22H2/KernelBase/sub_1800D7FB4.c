/*
 * XREFs of sub_1800D7FB4 @ 0x1800D7FB4
 * Callers:
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 * Callees:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800D7FB4(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rax

  *(_QWORD *)a1 = 0LL;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 10) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  memset((void *)(a1 + 28), 0, 0x64uLL);
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_DWORD *)(a1 + 136) = 0;
  *(_QWORD *)(a1 + 144) = a2;
  if ( *(_QWORD *)(a2 + 2072) < *(_QWORD *)(a2 + 2080) || (unsigned __int8)sub_1800E6ACC(a2, 1LL) )
    *(_BYTE *)(*(_QWORD *)(a2 + 2072))++ = 0x80;
  v4 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v4 + 2072) < *(_QWORD *)(v4 + 2080) || (unsigned __int8)sub_1800E6ACC(*(_QWORD *)(a1 + 144), 1LL) )
    *(_BYTE *)(*(_QWORD *)(v4 + 2072))++ = 0;
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 >= 0x19 )
  {
    *(_BYTE *)(a1 + 24) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v5 + 28) = 1;
    ++*(_QWORD *)(a1 + 128);
  }
  return a1;
}
