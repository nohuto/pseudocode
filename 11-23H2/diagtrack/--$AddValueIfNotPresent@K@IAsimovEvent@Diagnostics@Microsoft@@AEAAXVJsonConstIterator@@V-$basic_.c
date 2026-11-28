/*
 * XREFs of ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180086588
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x1800882AC (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(
        __int64 a1,
        __int64 a2,
        __int128 *a3,
        _DWORD *a4)
{
  unsigned int *v4; // r14
  unsigned int *v5; // rbx
  __int128 v6; // xmm0
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  __int64 result; // rax
  __int64 v13; // rdx
  unsigned int i; // edx
  char *v15; // r8
  _WORD *v16; // rax
  unsigned __int64 v17; // r11
  unsigned __int64 v18; // rdi
  __int64 v19; // r13
  size_t v20; // r8
  __int64 v21; // r15
  unsigned int v22; // r14d
  const void *v23; // rdx
  size_t v24; // rcx
  int v25; // esi
  unsigned __int64 v26; // rsi
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  void *Src[2]; // [rsp+20h] [rbp-38h]
  size_t Size; // [rsp+60h] [rbp+8h]

  v4 = *(unsigned int **)a2;
  v5 = (unsigned int *)(a1 + 16);
  v6 = *a3;
  *(_OWORD *)Src = *a3;
  if ( *(_QWORD *)a2 != a1 + 16 )
    __int2c();
  v8 = *(unsigned int *)(a2 + 8);
  v9 = 0;
  v10 = v8;
  if ( !*(_DWORD *)(a1 + 24) )
    goto LABEL_19;
  v11 = *(_QWORD *)v5;
  result = (unsigned int)v8;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) >= 0xFEu )
  {
    result = (unsigned int)v8;
    v13 = (unsigned int)v8 + ((2 * (*(_DWORD *)(v11 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v13 != *(_DWORD *)(v11 + 4 * v8 + 8) )
    {
      for ( i = *(_DWORD *)(v11 + 4 * v13); ; i = *(_DWORD *)(v11 + 4LL * i) )
      {
        if ( *(_BYTE *)(v11 + 4LL * i + 7) != 0xFD && (void *)(*(_DWORD *)(v11 + 4LL * i + 4) & 0xFFFFFFLL) == Src[1] )
        {
          v15 = (char *)Src[1];
          v16 = Src[0];
          if ( !Src[1] )
          {
LABEL_17:
            v9 = i;
            result = v10;
            break;
          }
          v17 = v11 + 12 + 4LL * i - (unsigned __int64)Src[0];
          while ( *(_WORD *)((char *)v16 + v17) >= *v16 && *(_WORD *)((char *)v16 + v17) <= *v16 )
          {
            if ( v15 == (char *)1 )
              goto LABEL_17;
            --v15;
            ++v16;
          }
        }
        result = v10;
        if ( i == *(_DWORD *)(v11 + 4 * v10 + 8) )
          break;
      }
    }
  }
  v10 = result;
  if ( !v9 )
  {
LABEL_19:
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
    v18 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v10 + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)&v6 + 1) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v19 = v5[2];
    v20 = 2LL * DWORD2(v6);
    v21 = (unsigned int)v19 + (unsigned int)((v20 + 15) >> 2);
    v22 = v21 + 1;
    if ( (int)v21 + 1 <= (unsigned int)v19 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v5[3] < v22 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v5, v22);
      v20 = 2LL * DWORD2(v6);
    }
    v23 = (const void *)v6;
    v5[2] = v22;
    v24 = *(_QWORD *)v5;
    Size = v24;
    v25 = *(_DWORD *)(*(_QWORD *)v5 + 4 * v19 + 4) ^ DWORD2(v6);
    *(_DWORD *)(v24 + 4 * v19) = 0;
    *(_DWORD *)(v24 + 4 * v19 + 4) ^= v25 & 0xFFFFFF;
    *(_BYTE *)(v24 + 4 * v19 + 7) = -10;
    v26 = *(_QWORD *)v5;
    if ( v18 != *(_QWORD *)v5 && v18 < (unsigned __int64)v6 && (unsigned __int64)v6 < v18 + 4 * v19 )
      v23 = (const void *)(v26 + v6 - v18);
    memcpy_0((void *)(v24 + 4 * v19 + 12), v23, v20);
    *(_DWORD *)(Size + 4 * v19 + 8) = 4;
    if ( a4 )
    {
      if ( v18 != v26 && v18 < (unsigned __int64)a4 && (unsigned __int64)a4 < v18 + 4 * v19 )
        a4 = (_DWORD *)((char *)a4 + v26 - v18);
      *(_DWORD *)(*(_QWORD *)v5 + 4 * v21) = *a4;
    }
    v27 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v10 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v10 + 8) = v19;
    v28 = (unsigned int)v27;
    v29 = *(_QWORD *)v5;
    result = *(unsigned int *)(*(_QWORD *)v5 + 4 * v27);
    *(_DWORD *)(v29 + 4 * v19) = result;
    *(_DWORD *)(v29 + 4 * v28) = v19;
  }
  return result;
}
