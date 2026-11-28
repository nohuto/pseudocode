/*
 * XREFs of ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180055358
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(
        __int64 a1,
        __int64 *a2,
        __m128i *a3,
        int *a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __m128i v6; // xmm0
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rsi
  int *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  int i; // r8d
  _WORD *v15; // rdx
  __int64 v16; // r10
  unsigned __int64 v17; // xmm6_8
  int *v18; // rdi
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // r13
  size_t v21; // r8
  __int64 v22; // r15
  unsigned int v23; // ebp
  char *v24; // rdx
  int *v25; // rcx
  int v26; // eax
  int *v27; // rbp
  __int64 v28; // rax
  int *v29; // rdx
  __m128i v30; // [rsp+20h] [rbp-58h]
  size_t Size; // [rsp+80h] [rbp+8h]
  size_t Sizea; // [rsp+80h] [rbp+8h]

  v4 = *a2;
  v5 = a1 + 16;
  v6 = *a3;
  v30 = *a3;
  if ( *a2 != a1 + 16 )
    __int2c();
  v8 = *((unsigned int *)a2 + 2);
  v9 = 0;
  v10 = v8;
  if ( !*(_DWORD *)(a1 + 24) )
    goto LABEL_17;
  v11 = *(int **)v5;
  v12 = (unsigned int)v8;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) >= 0xFEu )
  {
    v13 = (unsigned int)v8 + ((2 * (v11[v8 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v13 != v11[v8 + 2] )
    {
      for ( i = v11[v13]; HIBYTE(v11[i + 1]) == 0xFD || (v11[i + 1] & 0xFFFFFFLL) != v30.m128i_i64[1]; i = v11[i] )
      {
LABEL_12:
        v12 = v10;
        if ( i == v11[v10 + 2] )
          goto LABEL_16;
      }
      v16 = v30.m128i_i64[1];
      v15 = (_WORD *)v30.m128i_i64[0];
      while ( v16 )
      {
        if ( *(_WORD *)((char *)v15 + (_QWORD)&v11[i + 3] - v30.m128i_i64[0]) != *v15 )
          goto LABEL_12;
        --v16;
        ++v15;
      }
      v9 = i;
      v12 = v10;
    }
  }
LABEL_16:
  v10 = v12;
  if ( !v9 )
  {
LABEL_17:
    v17 = v6.m128i_i64[0];
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v5);
    v18 = *(int **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v10 + 7) < 0xFEu )
      __int2c();
    v19 = _mm_srli_si128(v6, 8).m128i_u64[0];
    if ( v19 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v20 = *(unsigned int *)(v5 + 8);
    v21 = 2LL * (unsigned int)v19;
    Size = v21;
    v22 = (unsigned int)v20 + (unsigned int)((v21 + 15) >> 2);
    v23 = v22 + 1;
    if ( (int)v22 + 1 <= (unsigned int)v20 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) < v23 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v23);
      v21 = Size;
    }
    *(_DWORD *)(v5 + 8) = v23;
    v24 = (char *)v17;
    v25 = *(int **)v5;
    Sizea = (size_t)v25;
    v26 = v19 ^ *(_DWORD *)(*(_QWORD *)v5 + 4 * v20 + 4);
    v25[v20] = 0;
    v25[v20 + 1] ^= v26 & 0xFFFFFF;
    HIBYTE(v25[v20 + 1]) = -10;
    v27 = *(int **)v5;
    if ( v18 != *(int **)v5 && (unsigned __int64)v18 < v17 && v17 < (unsigned __int64)&v18[v20] )
      v24 = (char *)v27 + v17 - (_QWORD)v18;
    memcpy_0(&v25[v20 + 3], v24, v21);
    *(_DWORD *)(Sizea + 4 * v20 + 8) = 4;
    if ( a4 )
    {
      if ( v18 != v27 && v18 < a4 && a4 < &v18[v20] )
        a4 = (int *)((char *)a4 + (char *)v27 - (char *)v18);
      *(_DWORD *)(*(_QWORD *)v5 + 4 * v22) = *a4;
    }
    v28 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v10 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v10 + 8) = v20;
    v29 = *(int **)v5;
    v29[v20] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v28);
    v29[(unsigned int)v28] = v20;
  }
}
