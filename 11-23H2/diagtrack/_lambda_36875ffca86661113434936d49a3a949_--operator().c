/*
 * XREFs of _lambda_36875ffca86661113434936d49a3a949_::operator() @ 0x1800843D0
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x18002C4E4 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800851C4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180085468 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086A70 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__m128i *__fastcall lambda_36875ffca86661113434936d49a3a949_::operator()(__int64 a1, __m128i *a2)
{
  __m128i *v2; // r12
  const wchar_t *v4; // r15
  unsigned int *v5; // rbx
  __int32 v6; // r10d
  const wchar_t *v7; // rcx
  int v8; // ebp
  __int64 v9; // rax
  __int32 i; // edx
  __int64 v11; // r9
  const wchar_t *v12; // rax
  __int64 v13; // rdi
  __m128i *v14; // rcx
  __m128i *v15; // rsi
  JsonBuilder *v16; // rbx
  JsonBuilder *v17; // r15
  __int32 v18; // r14d
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rbp
  unsigned __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int32 j; // r9d
  unsigned __int64 v25; // xmm0_8
  unsigned __int64 v26; // r8
  _WORD *v27; // rax
  __int64 v28; // rdi
  const wchar_t *v29; // rdi
  __int64 v30; // r12
  __int64 v31; // rsi
  unsigned int v32; // ebp
  const wchar_t *v33; // r13
  int v34; // eax
  wchar_t *v35; // rdx
  int v36; // eax
  __int64 v37; // rax
  const wchar_t *v38; // rdx
  unsigned __int64 v39; // r14
  __int64 v40; // r15
  __int64 v41; // r13
  size_t v42; // r8
  __int64 v43; // rsi
  unsigned int v44; // edi
  unsigned __int64 v45; // r12
  char *v46; // rdx
  int v47; // r15d
  _DWORD *v48; // rdx
  int v49; // eax
  unsigned __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int64 v52; // rdx
  unsigned int v54[4]; // [rsp+20h] [rbp-68h]
  __m128i v55; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  const void **v58; // [rsp+A0h] [rbp+18h]

  v2 = a2;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    v55 = *(__m128i *)*(_QWORD *)a1;
  }
  else
  {
    v4 = L"protocol";
    v5 = (unsigned int *)(*(_QWORD *)(a1 + 8) + 16LL);
    *(_OWORD *)v54 = *(_OWORD *)*(_QWORD *)(a1 + 16);
    if ( *(unsigned int **)v54 != v5 )
      __int2c();
    v6 = 0;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 8) + 24LL) )
    {
      v7 = *(const wchar_t **)v5;
      if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * v54[2] + 7) >= 0xFEu )
      {
        v8 = *(_DWORD *)&v7[2 * v54[2] + 4];
        v9 = v54[2] + ((2 * (*(_DWORD *)&v7[2 * v54[2] + 2] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v9 != v8 )
        {
          for ( i = *(_DWORD *)&v7[2 * v9]; ; i = *(_DWORD *)&v7[2 * i] )
          {
            if ( HIBYTE(v7[2 * i + 3]) != 0xFD )
            {
              v55.m128i_i64[1] = *(_DWORD *)&v7[2 * i + 2] & 0xFFFFFF;
              if ( v55.m128i_i64[1] == 8 )
              {
                v11 = 8LL;
                v12 = L"protocol";
                v13 = (char *)&v7[2 * i + 6] - (char *)L"protocol";
                while ( *(const wchar_t *)((char *)v12 + v13) >= *v12 && *(const wchar_t *)((char *)v12 + v13) <= *v12 )
                {
                  if ( v11 == 1 )
                  {
                    v6 = i;
                    goto LABEL_18;
                  }
                  --v11;
                  ++v12;
                }
              }
            }
            if ( i == v8 )
              break;
          }
        }
      }
    }
LABEL_18:
    v55.m128i_i64[0] = (__int64)v5;
    v55.m128i_i32[2] = v6;
    if ( !v6 )
    {
      if ( *(unsigned int **)v54 != v5 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
      v29 = *(const wchar_t **)v5;
      if ( *(_BYTE *)(*(_QWORD *)v5 + 4LL * v54[2] + 7) < 0xFEu )
        __int2c();
      v30 = v5[2];
      v31 = (unsigned int)(v30 + 7);
      v32 = v30 + 9;
      if ( (int)v30 + 9 <= (unsigned int)v30 )
        goto LABEL_59;
      if ( v5[3] < v32 )
        JsonInternal::PodVector<unsigned int>::GrowTo(v5, v32);
      v5[2] = v32;
      v33 = *(const wchar_t **)v5;
      v34 = *(_DWORD *)(*(_QWORD *)v5 + 4 * v30 + 4) ^ 8;
      *(_DWORD *)&v33[2 * v30] = 0;
      *(_DWORD *)&v33[2 * v30 + 2] ^= v34 & 0xFFFFFF;
      HIBYTE(v33[2 * v30 + 3]) = -1;
      if ( v29 != *(const wchar_t **)v5 && v29 < L"protocol" && L"protocol" < &v29[2 * v30] )
        v4 = (wchar_t *)((char *)L"protocol" + *(_QWORD *)v5 - (_QWORD)v29);
      memcpy_0((void *)&v33[2 * v30 + 6], v4, 0x10uLL);
      *(_DWORD *)&v33[2 * v30 + 4] = v31;
      v35 = *(wchar_t **)v5;
      v55.m128i_i64[0] = (__int64)v5;
      v55.m128i_i32[2] = v30;
      v36 = **(_DWORD **)v5;
      *(_DWORD *)&v35[2 * v31 + 2] &= 0xFF000000;
      HIBYTE(v35[2 * v31 + 3]) = -3;
      *(_DWORD *)&v35[2 * v31] = v36;
      *(_DWORD *)v35 = v31;
      v37 = *(unsigned int *)(*(_QWORD *)v5 + 4LL * v54[2] + 8);
      *(_DWORD *)(*(_QWORD *)v5 + 4LL * v54[2] + 8) = v30;
      v38 = *(const wchar_t **)v5;
      *(_DWORD *)&v38[2 * v30] = *(_DWORD *)(*(_QWORD *)v5 + 4 * v37);
      *(_DWORD *)&v38[2 * (unsigned int)v37] = v30;
      if ( !(_DWORD)v30 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x3DA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v54[0]);
    }
    v2 = a2;
  }
  v14 = *(__m128i **)a1;
  v15 = *(__m128i **)(a1 + 24);
  v16 = (JsonBuilder *)(*(_QWORD *)(a1 + 8) + 16LL);
  *v14 = v55;
  v17 = (JsonBuilder *)v14->m128i_i64[0];
  v58 = (const void **)v15;
  if ( (JsonBuilder *)v14->m128i_i64[0] != v16 )
    __int2c();
  v18 = 0;
  v19 = v14->m128i_u32[2];
  v20 = v19;
  v21 = (unsigned int)v19;
  if ( *((_DWORD *)v16 + 2) )
  {
    v22 = *(_QWORD *)v16;
    if ( *(_BYTE *)(*(_QWORD *)v16 + 4 * v19 + 7) >= 0xFEu )
    {
      v23 = (unsigned int)v19 + ((2 * (*(_DWORD *)(v22 + 4 * v19 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v23 != *(_DWORD *)(v22 + 4 * v19 + 8) )
      {
        for ( j = *(_DWORD *)(v22 + 4 * v23); ; j = *(_DWORD *)(v22 + 4LL * j) )
        {
          if ( *(_BYTE *)(v22 + 4LL * j + 7) != 0xFD )
          {
            v55 = *v15;
            v25 = _mm_srli_si128(*v15, 8).m128i_u64[0];
            v26 = v25;
            if ( (*(_DWORD *)(v22 + 4LL * j + 4) & 0xFFFFFF) == v25 )
            {
              v27 = (_WORD *)v15->m128i_i64[0];
              if ( !v25 )
              {
LABEL_46:
                v18 = j;
                v21 = v20;
                break;
              }
              v28 = v22 + 12 + 4LL * j - v55.m128i_i64[0];
              while ( *(_WORD *)((char *)v27 + v28) >= *v27 && *(_WORD *)((char *)v27 + v28) <= *v27 )
              {
                if ( v26 == 1 )
                  goto LABEL_46;
                --v26;
                ++v27;
              }
            }
          }
          v21 = v20;
          if ( j == *(_DWORD *)(v22 + 4 * v20 + 8) )
            break;
        }
      }
    }
  }
  v55.m128i_i64[0] = (__int64)v16;
  v55.m128i_i32[2] = v18;
  *v2 = v55;
  if ( !v2->m128i_i32[2] )
  {
    if ( v17 != v16 )
      __int2c();
    JsonBuilder::EnsureRootExists(v16);
    v39 = *(_QWORD *)v16;
    if ( *(_BYTE *)(*(_QWORD *)v16 + 4 * v21 + 7) < 0xFEu )
      __int2c();
    if ( v15->m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v40 = v15->m128i_u32[2];
    v41 = *((unsigned int *)v16 + 2);
    v42 = 2 * v40;
    v43 = (unsigned int)v41 + (unsigned int)((unsigned __int64)(2 * v40 + 15) >> 2);
    v44 = v43 + 2;
    if ( (int)v43 + 2 > (unsigned int)v41 )
    {
      if ( *((_DWORD *)v16 + 3) < v44 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v16, v44);
        v42 = 2 * v40;
      }
      *((_DWORD *)v16 + 2) = v44;
      v45 = *(_QWORD *)v16;
      v46 = (char *)*v58;
      v47 = *(_DWORD *)(*(_QWORD *)v16 + 4 * v41 + 4) ^ v40;
      *(_DWORD *)(v45 + 4 * v41) = 0;
      *(_DWORD *)(v45 + 4 * v41 + 4) ^= v47 & 0xFFFFFF;
      *(_BYTE *)(v45 + 4 * v41 + 7) = -2;
      if ( v39 != *(_QWORD *)v16 && v39 < (unsigned __int64)v46 && (unsigned __int64)v46 < v39 + 4 * v41 )
        v46 += *(_QWORD *)v16 - v39;
      memcpy_0((void *)(v45 + 12 + 4 * v41), v46, v42);
      *(_DWORD *)(v45 + 4 * v41 + 8) = v43;
      v48 = *(_DWORD **)v16;
      v2 = a2;
      v55.m128i_i64[0] = (__int64)v16;
      v55.m128i_i32[2] = v41;
      v49 = **(_DWORD **)v16;
      v48[v43 + 1] &= 0xFF000000;
      HIBYTE(v48[v43 + 1]) = -3;
      v48[v43] = v49;
      *v48 = v43;
      v50 = *(_QWORD *)v16;
      *a2 = v55;
      v51 = *(unsigned int *)(v50 + 4 * v21 + 8);
      *(_DWORD *)(v50 + 4 * v21 + 8) = v41;
      v52 = *(_QWORD *)v16;
      *(_DWORD *)(v52 + 4 * v41) = *(_DWORD *)(*(_QWORD *)v16 + 4 * v51);
      *(_DWORD *)(v52 + 4LL * (unsigned int)v51) = v41;
      return v2;
    }
LABEL_59:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  return v2;
}
