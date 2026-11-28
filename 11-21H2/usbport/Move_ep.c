/*
 * XREFs of Move_ep @ 0x1C002C4C4
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C002B17C (Allocate_time_for_endpoint.c)
 *     Deallocate_endpoint_budget @ 0x1C002BE94 (Deallocate_endpoint_budget.c)
 * Callees:
 *     Allocate_HS @ 0x1C002AD28 (Allocate_HS.c)
 *     Deallocate_HS @ 0x1C002BBEC (Deallocate_HS.c)
 */

__int64 __fastcall Move_ep(__int64 a1, int a2, __int64 *a3, __int64 a4, int a5, _DWORD *a6)
{
  int v6; // ebp
  __int64 v7; // rax
  __int16 v9; // r12
  __int64 v11; // rcx
  int v12; // eax
  int v14; // r8d
  int v15; // r15d
  int v16; // edi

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
  LOBYTE(v14) = *(_BYTE *)(a1 + 30);
  v15 = 0;
  if ( (unsigned __int8)v14 < 0x20u )
  {
    do
    {
      Deallocate_HS(a1, v15);
      v14 = *(unsigned __int8 *)(a1 + 30);
      v15 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( (unsigned int)(v15 + v14) < 0x20 );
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
      LOBYTE(v14) = *(_BYTE *)(a1 + 30);
    }
  }
  v16 = 0;
  if ( (unsigned __int8)v14 < 0x20u )
  {
    do
    {
      if ( !(unsigned int)Allocate_HS(a1, v16) )
        *a6 = 0;
      v16 += (unsigned __int16)*(_DWORD *)(a1 + 28);
    }
    while ( v16 + (unsigned int)*(unsigned __int8 *)(a1 + 30) < 0x20 );
  }
  return 1LL;
}
