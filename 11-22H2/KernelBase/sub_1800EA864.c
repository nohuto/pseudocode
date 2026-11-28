/*
 * XREFs of sub_1800EA864 @ 0x1800EA864
 * Callers:
 *     sub_1800EA3DC @ 0x1800EA3DC (sub_1800EA3DC.c)
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800EA864(__int64 a1, __int64 a2, char a3)
{
  unsigned __int64 v6; // rax

  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = off_180229768;
  *(_QWORD *)(a1 + 56) = 512LL;
  *(_DWORD *)(a1 + 64) = 324;
  *(_BYTE *)(a1 + 68) = 0;
  *(_BYTE *)(a1 + 72) = 32;
  *(_DWORD *)(a1 + 76) = 4;
  *(_BYTE *)(a1 + 96) = 0;
  memset((void *)(a1 + 100), 0, 0x64uLL);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_QWORD *)(a1 + 208) = a2;
  *(_BYTE *)(a1 + 216) = (a3 & 2) != 0;
  v6 = *(_QWORD *)(a1 + 200);
  if ( v6 >= 0x19 )
  {
    *(_BYTE *)(a1 + 96) = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 4 * v6 + 100) = 0;
    ++*(_QWORD *)(a1 + 200);
  }
  return a1;
}
