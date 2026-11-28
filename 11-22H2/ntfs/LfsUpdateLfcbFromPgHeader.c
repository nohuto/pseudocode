/*
 * XREFs of LfsUpdateLfcbFromPgHeader @ 0x1C019710C
 * Callers:
 *     LfsRestartLogFile @ 0x1C0195D8C (LfsRestartLogFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsUpdateLfcbFromPgHeader(__int64 a1, unsigned int a2, __int16 a3, __int16 a4, char a5)
{
  unsigned int v6; // r11d
  int v7; // ecx
  int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  int v11; // edx
  unsigned int v12; // ecx
  __int64 result; // rax

  v6 = a2;
  v7 = a2;
  *(_DWORD *)(a1 + 52) = 0;
  *(_DWORD *)(a1 + 44) = a2 - 1;
  v8 = ~(a2 - 1);
  *(_DWORD *)(a1 + 40) = a2;
  v9 = a2 >> 1;
  *(_DWORD *)(a1 + 48) = v8;
  if ( v9 )
  {
    v10 = 0;
    do
    {
      ++v10;
      v9 >>= 1;
    }
    while ( v9 );
    v7 = *(_DWORD *)(a1 + 40);
    v6 = v7;
    *(_DWORD *)(a1 + 52) = v10;
  }
  if ( a5 )
  {
    v11 = v7;
    if ( a3 < 2 )
    {
      v12 = 4 * v7;
    }
    else
    {
      *(_DWORD *)(a1 + 428) |= 0x10000u;
      v11 = 16 * v7;
      v12 = 34 * v7;
    }
    *(_QWORD *)(a1 + 56) = v12;
    result = 40LL;
    *(_DWORD *)(a1 + 192) = v11;
    *(_DWORD *)(a1 + 428) |= 8u;
  }
  else
  {
    result = 30LL;
    *(_QWORD *)(a1 + 56) = (unsigned int)(2 * v7);
  }
  *(_WORD *)(a1 + 420) = result;
  *(_WORD *)(a1 + 416) = 30;
  *(_WORD *)(a1 + 418) = (v6 >> 9) + 1;
  *(_WORD *)(a1 + 422) = a3;
  *(_WORD *)(a1 + 424) = a4;
  return result;
}
