/*
 * XREFs of sub_1C002C07C @ 0x1C002C07C
 * Callers:
 *     sub_1C002AD4C @ 0x1C002AD4C (sub_1C002AD4C.c)
 *     sub_1C002BA1C @ 0x1C002BA1C (sub_1C002BA1C.c)
 * Callees:
 *     sub_1C002A900 @ 0x1C002A900 (sub_1C002A900.c)
 *     sub_1C002B7BC @ 0x1C002B7BC (sub_1C002B7BC.c)
 */

__int64 __fastcall sub_1C002C07C(__int64 a1, int a2, __int64 *a3, __int64 a4, int a5, _DWORD *a6)
{
  int v6; // ebp
  __int64 v7; // rax
  __int16 v9; // r12
  __int64 v11; // rcx
  int v12; // eax
  int v14; // r15d
  int v15; // edi

  v6 = 0;
  v7 = *a3;
  v9 = a2;
  *a6 = 1;
  if ( v7 )
  {
    v11 = 0LL;
    do
    {
      if ( v7 == a1 )
        break;
      ++v11;
      ++v6;
      v7 = a3[v11];
    }
    while ( v7 );
  }
  if ( a3[v6] )
  {
    v12 = *(_DWORD *)(a1 + 8);
    if ( (v12 & 0x80u) != 0 && ((v12 & 0xF) != 2 || a2 >= 0) )
      return 0LL;
  }
  v14 = 0;
  if ( *(_BYTE *)(a1 + 30) < 0x20u )
  {
    do
    {
      sub_1C002B7BC(a1, v14);
      v14 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v14 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  *(_WORD *)(a1 + 26) += v9;
  if ( *(unsigned __int16 *)(a1 + 26) + (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 24) > 0x485 )
    *a6 = 0;
  *(_DWORD *)(a1 + 8) |= 0x80u;
  if ( !a3[v6] )
  {
    if ( v6 + 1 >= a5 )
    {
      *a6 = 0;
    }
    else
    {
      a3[v6 + 1] = 0LL;
      a3[v6] = a1;
    }
  }
  v15 = 0;
  if ( *(_BYTE *)(a1 + 30) < 0x20u )
  {
    do
    {
      if ( !(unsigned int)sub_1C002A900(a1, v15) )
        *a6 = 0;
      v15 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v15 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  return 1LL;
}
