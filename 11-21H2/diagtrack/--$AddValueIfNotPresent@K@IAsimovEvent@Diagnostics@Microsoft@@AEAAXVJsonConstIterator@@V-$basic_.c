/*
 * XREFs of ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x180065DD0
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18009C178 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(
        __int64 a1,
        __int64 *a2,
        __int128 *a3,
        int *a4)
{
  __int64 v4; // r14
  __int64 v5; // rbx
  __int128 v6; // xmm0
  __int64 v8; // rdi
  int v9; // r11d
  int *v10; // rcx
  int v11; // r12d
  __int64 v12; // rax
  int i; // edx
  __int64 v14; // rax
  _WORD *v15; // r9
  signed __int64 v16; // rsi
  __int64 v17; // rax
  int *v18; // rdi
  __int64 v19; // r13
  size_t v20; // r8
  __int64 v21; // r14
  unsigned int v22; // ebp
  char *v23; // rdx
  int *v24; // r12
  int *v25; // rsi
  __int64 v26; // rax
  int *v27; // rdx
  void *Src[2]; // [rsp+20h] [rbp-48h]
  unsigned int v29; // [rsp+70h] [rbp+8h]

  v4 = *a2;
  v5 = a1 + 8;
  v6 = *a3;
  *(_OWORD *)Src = *a3;
  if ( *a2 != a1 + 8 )
    __int2c();
  v8 = *((unsigned int *)a2 + 2);
  v9 = 0;
  v29 = *((_DWORD *)a2 + 2);
  if ( !*(_DWORD *)(a1 + 16) )
    goto LABEL_19;
  v10 = *(int **)v5;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) >= 0xFEu )
  {
    v11 = v10[v8 + 2];
    v12 = (unsigned int)v8 + ((2 * (v10[v8 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v12 != v11 )
    {
      for ( i = v10[v12]; ; i = v10[i] )
      {
        if ( HIBYTE(v10[i + 1]) != 0xFD && (void *)(v10[i + 1] & 0xFFFFFFLL) == Src[1] )
        {
          v14 = *((_QWORD *)a3 + 1);
          v15 = *(_WORD **)a3;
          if ( !Src[1] )
          {
LABEL_17:
            v9 = i;
            break;
          }
          v16 = (char *)&v10[i + 3] - (char *)Src[0];
          while ( *(_WORD *)((char *)v15 + v16) >= *v15 && *(_WORD *)((char *)v15 + v16) <= *v15 )
          {
            if ( v14 == 1 )
              goto LABEL_17;
            --v14;
            ++v15;
          }
        }
        if ( i == v11 )
          break;
      }
    }
  }
  if ( !v9 )
  {
LABEL_19:
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v5);
    v17 = v8;
    v18 = *(int **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v17 + 7) < 0xFEu )
      __int2c();
    if ( *((_QWORD *)&v6 + 1) > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v19 = *(unsigned int *)(v5 + 8);
    v20 = 2LL * DWORD2(v6);
    v21 = (unsigned int)v19 + (unsigned int)((v20 + 15) >> 2);
    v22 = v21 + 1;
    if ( (int)v21 + 1 <= (unsigned int)v19 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) < v22 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v5, v22);
      v20 = 2LL * DWORD2(v6);
    }
    v23 = (char *)v6;
    *(_DWORD *)(v5 + 8) = v22;
    v24 = *(int **)v5;
    v24[v19 + 1] &= 0xFF000000;
    v24[v19 + 1] |= DWORD2(v6) & 0xFFFFFF;
    v24[v19] = 0;
    HIBYTE(v24[v19 + 1]) = -10;
    v25 = *(int **)v5;
    if ( v18 != *(int **)v5
      && (unsigned __int64)v18 < (unsigned __int64)v6
      && (unsigned __int64)v6 < (unsigned __int64)&v18[v19] )
    {
      v23 = (char *)v25 + v6 - (_QWORD)v18;
    }
    memcpy_0(&v24[v19 + 3], v23, v20);
    v24[v19 + 2] = 4;
    if ( a4 )
    {
      if ( v18 != v25 && v18 < a4 && a4 < &v18[v19] )
        a4 = (int *)((char *)a4 + (char *)v25 - (char *)v18);
      *(_DWORD *)(*(_QWORD *)v5 + 4 * v21) = *a4;
    }
    v26 = *(unsigned int *)(*(_QWORD *)v5 + 4LL * v29 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4LL * v29 + 8) = v19;
    v27 = *(int **)v5;
    v27[v19] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v26);
    v27[(unsigned int)v26] = v19;
  }
}
