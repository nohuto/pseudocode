/*
 * XREFs of LfsUpdateLfcbFromPgHeader @ 0x1C019EA4C
 * Callers:
 *     LfsRestartLogFile @ 0x1C019D938 (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromPgHeader(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, char a5)
{
  unsigned int v5; // r11d
  int v6; // eax
  unsigned int v7; // edx
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  __int64 v12; // rax
  __int64 result; // rax

  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 44) = a2 - 1;
  v5 = a2;
  v6 = ~(a2 - 1);
  *(_DWORD *)(a1 + 40) = a2;
  v7 = a2 >> 1;
  *(_DWORD *)(a1 + 48) = v6;
  if ( v7 )
  {
    v9 = 0;
    do
    {
      ++v9;
      v7 >>= 1;
    }
    while ( v7 );
    v5 = *(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 52) = v9;
  }
  if ( a5 )
  {
    v10 = *(_DWORD *)(a1 + 428);
    v11 = v5;
    if ( a3 < 2 )
    {
      v12 = 4 * v5;
    }
    else
    {
      v11 = 16 * v5;
      v12 = 34 * v5;
      v10 |= 0x10000u;
    }
    *(_QWORD *)(a1 + 56) = v12;
    *(_DWORD *)(a1 + 192) = v11;
    result = 40LL;
    *(_DWORD *)(a1 + 428) = v10 | 8;
  }
  else
  {
    result = 30LL;
    *(_QWORD *)(a1 + 56) = 2 * v5;
  }
  *(_WORD *)(a1 + 420) = result;
  *(_WORD *)(a1 + 416) = 30;
  *(_WORD *)(a1 + 418) = (v5 >> 9) + 1;
  *(_WORD *)(a1 + 422) = a3;
  *(_WORD *)(a1 + 424) = a4;
  return result;
}
