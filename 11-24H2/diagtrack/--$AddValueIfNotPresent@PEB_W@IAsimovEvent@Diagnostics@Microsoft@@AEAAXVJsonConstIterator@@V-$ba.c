/*
 * XREFs of ??$AddValueIfNotPresent@PEB_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x180054504
 * Callers:
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161E70 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t const *>(
        __int64 a1,
        __int64 *a2,
        __m128i *a3,
        const void **a4)
{
  __int64 v4; // r12
  __int64 v5; // rbx
  __m128i v6; // xmm0
  __int64 v7; // r8
  int v8; // edi
  __int64 v9; // rsi
  int *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  int i; // r8d
  _WORD *v14; // rdx
  size_t v15; // r10
  int *v16; // r15
  unsigned __int64 v17; // xmm6_8
  __int64 v18; // r14
  __int64 v19; // r14
  int *v20; // rdi
  unsigned __int64 v21; // xmm0_8
  size_t v22; // r8
  char *v23; // rdx
  int *v24; // rcx
  int v25; // eax
  int *v26; // rbp
  __int64 v27; // rax
  int *v28; // rdx
  __int64 v29; // r12
  __int64 v30; // r13
  unsigned int v31; // ebp
  HANDLE ProcessHeap; // rax
  LPVOID v33; // rax
  __int64 dwBytes; // [rsp+20h] [rbp-78h]
  int *lpMem; // [rsp+28h] [rbp-70h]
  size_t Size; // [rsp+30h] [rbp-68h]
  size_t v37[2]; // [rsp+40h] [rbp-58h]
  int *dwFlags; // [rsp+A0h] [rbp+8h]
  int dwFlagsa; // [rsp+A0h] [rbp+8h]
  unsigned int NewCapacity; // [rsp+A8h] [rbp+10h]

  v4 = *a2;
  v5 = a1 + 16;
  v6 = *a3;
  *(__m128i *)v37 = *a3;
  if ( *a2 != a1 + 16 )
    __int2c();
  v7 = *((unsigned int *)a2 + 2);
  v8 = 0;
  v9 = v7;
  if ( !*(_DWORD *)(a1 + 24) )
    goto LABEL_17;
  v10 = *(int **)v5;
  v11 = (unsigned int)v7;
  if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v7 + 7) >= 0xFEu )
  {
    v12 = (unsigned int)v7 + ((2 * (v10[v7 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v12 != v10[v7 + 2] )
    {
      for ( i = v10[v12]; HIBYTE(v10[i + 1]) == 0xFD || (v10[i + 1] & 0xFFFFFF) != v37[1]; i = v10[i] )
      {
LABEL_12:
        v11 = v9;
        if ( i == v10[v9 + 2] )
          goto LABEL_16;
      }
      v15 = v37[1];
      v14 = (_WORD *)v37[0];
      while ( v15 )
      {
        if ( *(_WORD *)((char *)v14 + (_QWORD)&v10[i + 3] - v37[0]) != *v14 )
          goto LABEL_12;
        --v15;
        ++v14;
      }
      v8 = i;
      v11 = v9;
    }
  }
LABEL_16:
  v9 = v11;
  if ( !v8 )
  {
LABEL_17:
    v16 = (int *)*a4;
    v17 = v6.m128i_i64[0];
    v18 = -1LL;
    do
      ++v18;
    while ( *((_WORD *)v16 + v18) );
    v19 = (unsigned int)(2 * v18);
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((int **)v5);
    v20 = *(int **)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v9 + 7) < 0xFEu )
      __int2c();
    v21 = _mm_srli_si128(v6, 8).m128i_u64[0];
    if ( v21 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    if ( (unsigned int)v19 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v29 = *(unsigned int *)(v5 + 8);
    v22 = 2LL * (unsigned int)v21;
    Size = v22;
    v30 = (unsigned int)v29 + (unsigned int)((v22 + 15) >> 2);
    v31 = v30 + ((unsigned __int64)(v19 + 3) >> 2);
    if ( v31 <= (unsigned int)v29 )
LABEL_39:
      std::_Xlength_error("JsonBuilder - too much data");
    if ( *(_DWORD *)(v5 + 12) < v31 )
    {
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v31);
      dwBytes = 4LL * NewCapacity;
      lpMem = *(int **)v5;
      dwFlagsa = *(_BYTE *)(v5 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( lpMem )
        v33 = HeapReAlloc(ProcessHeap, dwFlagsa, lpMem, dwBytes);
      else
        v33 = HeapAlloc(ProcessHeap, dwFlagsa, dwBytes);
      if ( !v33 )
      {
        std::_Xbad_alloc();
        __debugbreak();
        goto LABEL_39;
      }
      v22 = Size;
      *(_QWORD *)v5 = v33;
      *(_DWORD *)(v5 + 12) = NewCapacity;
    }
    *(_DWORD *)(v5 + 8) = v31;
    v23 = (char *)v17;
    v24 = *(int **)v5;
    dwFlags = v24;
    v25 = v21 ^ *(_DWORD *)(*(_QWORD *)v5 + 4 * v29 + 4);
    v24[v29] = 0;
    v24[v29 + 1] ^= v25 & 0xFFFFFF;
    HIBYTE(v24[v29 + 1]) = -11;
    v26 = *(int **)v5;
    if ( v20 != *(int **)v5 && (unsigned __int64)v20 < v17 && v17 < (unsigned __int64)&v20[v29] )
      v23 = (char *)v26 + v17 - (_QWORD)v20;
    memcpy_0(&v24[v29 + 3], v23, v22);
    dwFlags[v29 + 2] = v19;
    if ( v16 )
    {
      if ( v20 != v26 && v20 < v16 && v16 < &v20[v29] )
        v16 = (int *)((char *)v16 + (char *)v26 - (char *)v20);
      memcpy_0((void *)(*(_QWORD *)v5 + 4 * v30), v16, (unsigned int)v19);
    }
    v27 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v9 + 8);
    *(_DWORD *)(*(_QWORD *)v5 + 4 * v9 + 8) = v29;
    v28 = *(int **)v5;
    v28[v29] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v27);
    v28[(unsigned int)v27] = v29;
  }
}
