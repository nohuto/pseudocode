/*
 * XREFs of LfsUpdateLfcbFromNoRestart @ 0x1C019F3B8
 * Callers:
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromNoRestart(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 a4,
        int a5,
        char a6,
        char a7)
{
  unsigned __int64 v9; // r11
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rsi
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // r8d
  int v18; // edi
  unsigned int v19; // ecx
  __int64 v20; // r9
  int v21; // eax
  unsigned __int64 v22; // r11
  int v23; // ecx
  unsigned int v24; // eax
  unsigned __int64 v25; // r11
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 result; // rax

  *(_QWORD *)(a1 + 32) = a2;
  v9 = a2;
  v10 = 0;
  if ( a2 )
  {
    do
    {
      ++v10;
      v9 >>= 1;
    }
    while ( v9 );
    v9 = *(_QWORD *)(a1 + 32);
  }
  v11 = v10 - 3;
  v12 = *(_QWORD *)(a1 + 56);
  v13 = *(_DWORD *)(a1 + 428) | 0x24;
  v14 = (a3 >> v11) + 2;
  *(_DWORD *)(a1 + 124) = v11;
  *(_QWORD *)(a1 + 104) = v14;
  *(_QWORD *)(a1 + 64) = v12;
  *(_DWORD *)(a1 + 120) = 64 - v11;
  v15 = v14 + 1;
  *(_DWORD *)(a1 + 428) = v13;
  v16 = v14 << v11;
  *(_QWORD *)(a1 + 112) = v15;
  *(_QWORD *)(a1 + 264) = v16;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_QWORD *)(a1 + 352) = v16;
  *(_QWORD *)(a1 + 344) = v16;
  *(_QWORD *)(a1 + 280) = v16;
  if ( a6 )
  {
    v13 |= 1u;
    *(_DWORD *)(a1 + 428) = v13;
  }
  v17 = *(_DWORD *)(a1 + 40);
  if ( a7 )
  {
    v13 |= 2u;
    *(_DWORD *)(a1 + 428) = v13;
  }
  else
  {
    *(_DWORD *)(a1 + 192) = v17;
  }
  v18 = 2 * *(unsigned __int16 *)(a1 + 418);
  v19 = (v18 + *(unsigned __int16 *)(a1 + 420) + 7) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 80) = v19;
  *(_QWORD *)(a1 + 88) = v17 - v19;
  v20 = *(unsigned int *)(a1 + 88);
  *(_WORD *)(a1 + 96) = 48;
  if ( (v13 & 8) != 0 )
  {
    *(_QWORD *)(a1 + 160) = (unsigned int)(2 * v17);
    v21 = v20 - 48;
  }
  else
  {
    v21 = v20;
  }
  *(_DWORD *)(a1 + 408) = v21;
  v22 = v9 - v12;
  v23 = *(_DWORD *)(a1 + 52);
  v24 = (v18 + 37) & 0xFFFFFFF8;
  *(_DWORD *)(a1 + 76) = v24;
  *(_WORD *)(a1 + 256) = a4;
  *(_QWORD *)(a1 + 376) = v22;
  v25 = v22 >> v23;
  v26 = *(unsigned int *)(a1 + 408);
  *(_DWORD *)(a1 + 84) = v17 - v24;
  *(_DWORD *)(a1 + 236) = 160 * a4 + 64;
  v27 = v25 * v26;
  *(_DWORD *)(a1 + 488) = a5;
  result = v25 * v20;
  *(_WORD *)(a1 + 216) = 64;
  *(_QWORD *)(a1 + 368) = v25 * v20;
  *(_QWORD *)(a1 + 392) = v27;
  *(_QWORD *)(a1 + 400) = v27;
  return result;
}
