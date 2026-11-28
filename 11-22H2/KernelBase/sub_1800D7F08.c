/*
 * XREFs of sub_1800D7F08 @ 0x1800D7F08
 * Callers:
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800D7F08(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax

  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 48) = 512LL;
  *(_DWORD *)(a1 + 56) = 324;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 64) = 32;
  *(_DWORD *)(a1 + 68) = 4;
  *(_BYTE *)(a1 + 88) = 0;
  memset((void *)(a1 + 92), 0, 0x64uLL);
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = a2;
  v4 = *(_QWORD *)(a1 + 192);
  if ( v4 >= 0x19 )
  {
    *(_BYTE *)(a1 + 88) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v4 + 92) = 0;
    ++*(_QWORD *)(a1 + 192);
  }
  return a1;
}
