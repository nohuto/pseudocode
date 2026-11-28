/*
 * XREFs of RssPrepareReceiveScaleParameters @ 0x1C026BBA4
 * Callers:
 *     RssUpdateAdapter @ 0x1C026B93C (RssUpdateAdapter.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall RssPrepareReceiveScaleParameters(__int64 a1, char a2, __int64 a3)
{
  __int16 v5; // r8
  int v6; // eax
  int v7; // eax
  unsigned __int16 v8; // ax
  void *v9; // rcx
  unsigned __int16 v10; // ax
  unsigned __int8 i; // dl
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 result; // rax
  size_t v17; // r8

  *(_BYTE *)a3 = -119;
  *(_DWORD *)(a3 + 4) = 0;
  v5 = 0;
  if ( !a2 )
  {
    *(_WORD *)(a3 + 4) = 16;
    v5 = 16;
  }
  v6 = *(_DWORD *)(a1 + 144);
  if ( (v6 & 1) == 0 )
  {
    v5 |= 1u;
    *(_WORD *)(a3 + 4) = v5;
    v6 = *(_DWORD *)(a1 + 144);
  }
  if ( (v6 & 2) == 0 )
  {
    v5 |= 2u;
    *(_WORD *)(a3 + 4) = v5;
  }
  v7 = *(_DWORD *)(a1 + 140);
  *(_DWORD *)(a3 + 16) = 44;
  *(_DWORD *)(a3 + 8) = v7;
  if ( (*(_DWORD *)(a1 + 144) & 4) == 0 )
    *(_WORD *)(a3 + 4) = v5 | 4;
  v8 = *(_WORD *)(a1 + 156);
  *(_WORD *)(a3 + 2) = 44;
  v9 = (void *)(a3 + 44);
  if ( v8 < 0x614u )
  {
    *(_BYTE *)(a3 + 1) = 1;
    v17 = *(unsigned __int16 *)(a1 + 120);
    *(_WORD *)(a3 + 12) = *(_WORD *)(a1 + 120);
    memmove(v9, (const void *)(a1 + 168), v17);
    v15 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 24) = v15;
  }
  else
  {
    *(_BYTE *)(a3 + 1) = 2;
    v10 = 4 * *(_WORD *)(a1 + 120);
    *(_WORD *)(a3 + 12) = v10;
    memset(v9, 0, v10);
    for ( i = 0; i < (unsigned int)*(_WORD *)(a1 + 120); *(_BYTE *)(a3 + 4 * v12 + 46) = *(_BYTE *)(v12 + a1 + 168) )
    {
      v12 = i++;
      *(_WORD *)(a3 + 4 * v12 + 44) = *(_WORD *)(a1 + 158);
    }
    v13 = *(_DWORD *)(a3 + 16) + (unsigned int)*(unsigned __int16 *)(a3 + 12);
    *(_DWORD *)(a3 + 28) = v13;
    *(_DWORD *)(a3 + 32) = 1;
    *(_DWORD *)(a3 + 36) = 16;
    *(_OWORD *)(v13 + a3) = 0LL;
    *(_WORD *)(v13 + a3 + 8) = *(_WORD *)(a1 + 158);
    if ( *(_BYTE *)(a1 + 160) )
      v14 = *(_QWORD *)(a1 + 104);
    else
      v14 = 1LL << *(_BYTE *)(a1 + 168);
    *(_QWORD *)(v13 + a3) = v14;
    v15 = (unsigned int)(*(_DWORD *)(a3 + 28) + 16);
    *(_DWORD *)(a3 + 24) = v15;
    if ( *(_WORD *)(a1 + 156) >= 0x63Cu )
    {
      *(_BYTE *)(a3 + 1) = 3;
      *(_WORD *)(a3 + 40) = *(_WORD *)(a1 + 158);
      *(_BYTE *)(a3 + 42) = *(_BYTE *)(a1 + 168);
    }
  }
  *(_WORD *)(a3 + 20) = 40;
  if ( (*(_DWORD *)(a1 + 144) & 8) == 0 )
    *(_WORD *)(a3 + 4) |= 4u;
  result = RssToeplitzHashKey;
  *(_OWORD *)(v15 + a3) = *(_OWORD *)RssToeplitzHashKey;
  *(_OWORD *)(v15 + a3 + 16) = *(_OWORD *)(result + 16);
  *(_QWORD *)(v15 + a3 + 32) = *(_QWORD *)(result + 32);
  return result;
}
