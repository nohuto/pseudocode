/*
 * XREFs of MiRebuildLargeZeroPage
 * Callers:
 *     MiRebuildLargePagesThread
 * Callees:
 *     MiCoalesceFreeLargePages
 */

void __fastcall MiRebuildLargeZeroPage(__int64 a1)
{
  unsigned __int64 v2; // r14
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r9
  __int64 v7; // rsi
  unsigned __int64 v8; // r10
  _QWORD *v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  volatile signed __int32 *v16; // r9
  unsigned int v17; // eax
  __int64 v18; // rsi
  _BYTE *v19; // rbx
  unsigned __int64 v20; // r10
  _WORD *v21; // rbx
  unsigned __int64 i; // r14
  unsigned __int64 v23; // rdx

  v2 = qword_140C65C60 + 1;
  v3 = 0LL;
  v4 = 0LL;
LABEL_2:
  v5 = *(_QWORD *)(a1 + 16056);
  v6 = v4;
  v7 = *(_QWORD *)(a1 + 16064);
  if ( v4 >= v5 )
  {
    v6 = 0LL;
  }
  v8 = v5 - 1;
  while ( 1 )
  {
    if ( v8 - v6 != -1LL )
    {
      v9 = (_QWORD *)(v7 + 8 * (v6 >> 6));
      v10 = ~*v9 | ((1LL << (v6 & 0x3F)) - 1);
      if ( v10 == -1 )
      {
        while ( (unsigned __int64)++v9 <= v7 + 8 * (v8 >> 6) )
        {
          v10 = ~*v9;
          if ( *v9 )
          {
            goto LABEL_7;
          }
        }
      }
      else
      {
LABEL_7:
        _BitScanForward64(&v11, ~v10);
        v12 = v11 + (((__int64)v9 - v7) >> 3 << 6);
        if ( v12 <= v8 && v12 != -1LL )
        {
          v13 = v12 & 0x1F;
          LOBYTE(v14) = 1;
          v15 = v12 << 18;
          v16 = (volatile signed __int32 *)(v7 + 4 * (v12 >> 5));
          if ( v13 + 1 <= 0x20 )
          {
            v17 = ~(1 << v13);
            goto LABEL_17;
          }
          if ( (v12 & 0x1F) == 0 )
          {
            goto LABEL_38;
          }
          _InterlockedAnd(v16, ~(((1 << (32 - (v12 & 0x1F))) - 1) << v13));
          v14 = 1LL - (32 - (unsigned int)(v12 & 0x1F));
          ++v16;
          if ( v14 >= 0x20 )
          {
            v23 = v14 >> 5;
            v14 += -32LL * (v14 >> 5);
            do
            {
              *v16++ = 0;
              --v23;
            }
            while ( v23 );
          }
          if ( v14 )
          {
LABEL_38:
            v17 = -1 << v14;
LABEL_17:
            _InterlockedAnd(v16, v17);
          }
          v4 = v12 + 1;
          v18 = 512LL;
          v19 = (_BYTE *)(*(_QWORD *)(a1 + 16048) + (v12 << 9));
          do
          {
            if ( *v19 == 32 )
            {
              MiCoalesceFreeLargePages(a1, v15, 2);
            }
            v15 += 512LL;
            ++v19;
            --v18;
          }
          while ( v18 );
          goto LABEL_2;
        }
      }
    }
    if ( !v6 )
    {
      break;
    }
    v20 = v4 + 1;
    if ( v4 + 1 > v5 )
    {
      v20 = *(_QWORD *)(a1 + 16056);
    }
    v8 = v20 - 1;
    v6 = 0LL;
  }
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 16080), 0) )
  {
    v21 = *(_WORD **)(a1 + 16072);
    for ( i = v2 >> 18; i; --i )
    {
      if ( *v21 == 512 )
      {
        MiCoalesceFreeLargePages(a1, v3, 1);
      }
      ++v21;
      v3 += 0x40000LL;
    }
  }
}
