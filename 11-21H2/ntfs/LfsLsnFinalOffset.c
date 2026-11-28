/*
 * XREFs of LfsLsnFinalOffset @ 0x1C01B39E0
 * Callers:
 *     LfsUpdateLfcbFromRestart @ 0x1C01B37CC (LfsUpdateLfcbFromRestart.c)
 *     LfsFindNextLsn @ 0x1C029565C (LfsFindNextLsn.c)
 * Callees:
 *     LfsNextLogPageOffset @ 0x1C01B5724 (LfsNextLogPageOffset.c)
 */

__int64 __fastcall LfsLsnFinalOffset(__int64 a1, __int64 a2, int a3, unsigned __int64 *a4)
{
  int v6; // ebx
  int v7; // r11d
  unsigned int v8; // edx
  int v9; // ecx
  int v10; // ebx
  unsigned int v11; // r11d
  __int64 result; // rax
  unsigned int v13; // ebp
  char v14; // [rsp+40h] [rbp+18h] BYREF

  *a4 = (unsigned __int64)(a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  *(_DWORD *)a4 &= *(_DWORD *)(a1 + 48);
  v6 = *(_DWORD *)(a1 + 44) & (8 * a2);
  v7 = *(unsigned __int16 *)(a1 + 96);
  v8 = *(_DWORD *)(a1 + 40) - v6;
  v9 = *(_DWORD *)a4;
  v10 = v6 - 1;
  v11 = a3 + v7;
  if ( v11 > v8 )
  {
    v13 = *(_DWORD *)(a1 + 88);
    v10 = *(_DWORD *)(a1 + 80) - 1;
    do
      LfsNextLogPageOffset(a1, *a4, a4, &v14);
    while ( v11 > v13 );
    v9 = *(_DWORD *)a4;
  }
  result = v11 + v9 + v10;
  *(_DWORD *)a4 = result;
  return result;
}
