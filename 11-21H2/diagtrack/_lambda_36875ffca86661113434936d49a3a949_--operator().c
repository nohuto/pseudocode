/*
 * XREFs of _lambda_36875ffca86661113434936d49a3a949_::operator() @ 0x18004A26C
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@1@Z @ 0x180061C10 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18004A180 (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180065660 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x18009CDBC (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__m128i *__fastcall lambda_36875ffca86661113434936d49a3a949_::operator()(__m128i **a1, __m128i *a2)
{
  __m128i *v2; // rax
  __m128i *v3; // r15
  __m128i *v4; // r8
  unsigned int *v6; // rbx
  unsigned int *v7; // r15
  unsigned int v8; // r14d
  const wchar_t *v9; // rbp
  __int32 v10; // r10d
  const wchar_t *v11; // rcx
  int v12; // r12d
  __int64 v13; // rax
  __int32 i; // edx
  __int64 v15; // r9
  __int64 v16; // rdi
  const wchar_t *j; // rax
  __m128i *v18; // r14
  __int64 v19; // r9
  __int64 v20; // r8
  __int32 v21; // edi
  __int64 v22; // rcx
  int v23; // ebp
  __int64 v24; // rax
  unsigned __int32 k; // r8d
  unsigned __int64 v26; // xmm0_8
  unsigned __int64 v27; // rdx
  _WORD *v28; // rax
  __int64 v29; // rbx
  __m128i *v30; // rbx
  __m128i *v31; // rdi
  unsigned int *v32; // rbx
  __int64 v33; // r13
  char *v34; // rsi
  __int64 v35; // r15
  __int64 v36; // r12
  size_t v37; // r8
  __int64 v38; // rbp
  unsigned int v39; // edi
  char *v40; // r14
  char *v41; // rdx
  char *v42; // rdx
  int v43; // eax
  __int64 v44; // rax
  char *v45; // rdx
  const wchar_t *v47; // rdi
  __int64 v48; // r12
  __int64 v49; // r14
  __int64 v50; // r13
  unsigned int v51; // r15d
  const wchar_t *v52; // rcx
  wchar_t *v53; // rdx
  int v54; // eax
  __int64 v55; // rax
  const wchar_t *v56; // rdx
  __m128i v57; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const void **v60; // [rsp+80h] [rbp+18h]

  v2 = *a1;
  v3 = a2;
  v4 = a1[1];
  if ( (*a1)->m128i_i32[2] )
  {
    v57 = *v2;
  }
  else
  {
    v6 = &v4->m128i_u32[2];
    v57 = *a1[2];
    v7 = (unsigned int *)v57.m128i_i64[0];
    if ( (unsigned __int64 *)v57.m128i_i64[0] != &v4->m128i_u64[1] )
      __int2c();
    v8 = a1[2]->m128i_i64[1];
    v9 = L"protocol";
    v10 = 0;
    if ( v4[1].m128i_i32[0] )
    {
      v11 = *(const wchar_t **)v6;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * v57.m128i_u32[2] + 7) >= 0xFEu )
      {
        v12 = *(_DWORD *)&v11[2 * v57.m128i_u32[2] + 4];
        v13 = v57.m128i_i32[2] + ((2 * (*(_DWORD *)&v11[2 * v57.m128i_u32[2] + 2] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v13 != v12 )
        {
          for ( i = *(_DWORD *)&v11[2 * v13]; ; i = *(_DWORD *)&v11[2 * i] )
          {
            if ( HIBYTE(v11[2 * i + 3]) != 0xFD && (*(_DWORD *)&v11[2 * i + 2] & 0xFFFFFF) == 8 )
            {
              v15 = 8LL;
              v16 = (char *)&v11[2 * i + 6] - (char *)L"protocol";
              for ( j = L"protocol";
                    *(const wchar_t *)((char *)j + v16) >= *j && *(const wchar_t *)((char *)j + v16) <= *j;
                    ++j )
              {
                if ( v15 == 1 )
                {
                  v10 = i;
                  goto LABEL_18;
                }
                --v15;
              }
            }
            if ( i == v12 )
              break;
          }
        }
      }
    }
LABEL_18:
    v57.m128i_i64[0] = (__int64)&v4->m128i_i64[1];
    v57.m128i_i32[2] = v10;
    if ( !v10 )
    {
      if ( v7 != v6 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v6);
      v47 = *(const wchar_t **)v6;
      v48 = v8;
      if ( *(_BYTE *)(*(_QWORD *)v6 + 4LL * v8 + 7) < 0xFEu )
        __int2c();
      v49 = v6[2];
      v50 = (unsigned int)(v49 + 7);
      v51 = v49 + 9;
      if ( (int)v49 + 9 < (unsigned int)v49 )
        goto LABEL_57;
      JsonInternal::PodVector<unsigned int>::reserve((__int64)v6, v51);
      v6[2] = v51;
      v52 = *(const wchar_t **)v6;
      *(_DWORD *)&v52[2 * v49 + 2] &= 0xFF000008;
      *(_DWORD *)&v52[2 * v49 + 2] |= 8u;
      *(_DWORD *)&v52[2 * v49] = 0;
      HIBYTE(v52[2 * v49 + 3]) = -1;
      if ( v47 != *(const wchar_t **)v6 && v47 < L"protocol" && L"protocol" < &v47[2 * v49] )
        v9 = (wchar_t *)((char *)L"protocol" + *(_QWORD *)v6 - (_QWORD)v47);
      v57.m128i_i64[0] = (__int64)v6;
      v57.m128i_i32[2] = v49;
      *(_OWORD *)&v52[2 * v49 + 6] = *(_OWORD *)v9;
      *(_DWORD *)&v52[2 * v49 + 4] = v50;
      v53 = *(wchar_t **)v6;
      v54 = **(_DWORD **)v6;
      *(_DWORD *)&v53[2 * v50 + 2] &= 0xFF000000;
      HIBYTE(v53[2 * v50 + 3]) = -3;
      *(_DWORD *)&v53[2 * v50] = v54;
      *(_DWORD *)v53 = v50;
      v55 = *(unsigned int *)(*(_QWORD *)v6 + 4 * v48 + 8);
      *(_DWORD *)(*(_QWORD *)v6 + 4 * v48 + 8) = v49;
      v56 = *(const wchar_t **)v6;
      *(_DWORD *)&v56[2 * v49] = *(_DWORD *)(*(_QWORD *)v6 + 4 * v55);
      *(_DWORD *)&v56[2 * (unsigned int)v55] = v49;
      if ( !(_DWORD)v49 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x327,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          (unsigned int)v6);
    }
    v2 = *a1;
    v4 = a1[1];
    v3 = a2;
  }
  v18 = a1[3];
  v19 = (__int64)&v4->m128i_i64[1];
  v60 = (const void **)v18;
  *v2 = v57;
  if ( (unsigned __int64 *)v2->m128i_i64[0] != &v4->m128i_u64[1] )
    __int2c();
  v20 = v2->m128i_u32[2];
  v21 = 0;
  if ( *(_DWORD *)(v19 + 8) )
  {
    v22 = *(_QWORD *)v19;
    if ( *(_BYTE *)(*(_QWORD *)v19 + 4 * v20 + 7) >= 0xFEu )
    {
      v23 = *(_DWORD *)(v22 + 4 * v20 + 8);
      v24 = (unsigned int)v20 + ((2 * (*(_DWORD *)(v22 + 4 * v20 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v24 != v23 )
      {
        for ( k = *(_DWORD *)(v22 + 4 * v24); ; k = *(_DWORD *)(v22 + 4LL * k) )
        {
          if ( *(_BYTE *)(v22 + 4LL * k + 7) != 0xFD )
          {
            v57 = *v18;
            v26 = _mm_srli_si128(*v18, 8).m128i_u64[0];
            v27 = v26;
            if ( (*(_DWORD *)(v22 + 4LL * k + 4) & 0xFFFFFF) == v26 )
            {
              v28 = (_WORD *)v18->m128i_i64[0];
              if ( !v26 )
              {
LABEL_36:
                v21 = k;
                break;
              }
              v29 = v22 + 4 * (k + 3LL) - v57.m128i_i64[0];
              while ( *(_WORD *)((char *)v28 + v29) >= *v28 && *(_WORD *)((char *)v28 + v29) <= *v28 )
              {
                if ( v27 == 1 )
                  goto LABEL_36;
                --v27;
                ++v28;
              }
            }
          }
          if ( k == v23 )
            break;
        }
      }
    }
  }
  v30 = a1[1];
  v57.m128i_i64[0] = v19;
  v57.m128i_i32[2] = v21;
  *v3 = v57;
  if ( !v3->m128i_i32[2] )
  {
    v31 = *a1;
    v32 = &v30->m128i_u32[2];
    if ( (unsigned int *)(*a1)->m128i_i64[0] != v32 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v32);
    v33 = v31->m128i_u32[2];
    v34 = *(char **)v32;
    if ( *(_BYTE *)(*(_QWORD *)v32 + 4 * v33 + 7) < 0xFEu )
      __int2c();
    if ( v18->m128i_i64[1] > 0xFFFFFFuLL )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v35 = v32[2];
    v36 = v18->m128i_u32[2];
    v37 = 2 * v36;
    v38 = (unsigned int)v35 + (unsigned int)((unsigned __int64)(2 * v36 + 15) >> 2);
    v39 = v38 + 2;
    if ( (int)v38 + 2 > (unsigned int)v35 )
    {
      if ( v32[3] < v39 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v32, v39);
        v37 = 2 * v36;
      }
      v32[2] = v39;
      v40 = *(char **)v32;
      v41 = (char *)*v60;
      *(_DWORD *)&v40[4 * v35 + 4] &= 0xFF000000;
      *(_DWORD *)&v40[4 * v35 + 4] |= v36 & 0xFFFFFF;
      *(_DWORD *)&v40[4 * v35] = 0;
      v40[4 * v35 + 7] = -2;
      if ( v34 != *(char **)v32 && v34 < v41 && v41 < &v34[4 * v35] )
        v41 += *(_QWORD *)v32 - (_QWORD)v34;
      memcpy_0(&v40[4 * v35 + 12], v41, v37);
      *(_DWORD *)&v40[4 * v35 + 8] = v38;
      v42 = *(char **)v32;
      v57.m128i_i32[2] = v35;
      v57.m128i_i64[0] = (__int64)v32;
      v43 = **(_DWORD **)v32;
      *(_DWORD *)&v42[4 * v38 + 4] &= 0xFF000000;
      v42[4 * v38 + 7] = -3;
      *(_DWORD *)&v42[4 * v38] = v43;
      *(_DWORD *)v42 = v38;
      v44 = *(unsigned int *)(*(_QWORD *)v32 + 4 * v33 + 8);
      *(_DWORD *)(*(_QWORD *)v32 + 4 * v33 + 8) = v35;
      v45 = *(char **)v32;
      *(_DWORD *)&v45[4 * v35] = *(_DWORD *)(*(_QWORD *)v32 + 4 * v44);
      *(_DWORD *)&v45[4 * (unsigned int)v44] = v35;
      v3 = a2;
      *a2 = v57;
      return v3;
    }
LABEL_57:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  return v3;
}
