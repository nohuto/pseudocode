/*
 * XREFs of ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??$?0$0?0V?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@U_LUID@@$0?0@gsl@@QEAA@AEAV?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??3@YAXPEAX@Z
 *     ??A?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@QEBAAEAPEAVOverlayPlaneInfo@COverlayContext@@_K@Z
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 *     ?erase@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@PEAVCOverlayContext@@@2@V?$basic_iterator@QEAVCOverlayContext@@@2@@Z
 *     ?GetContextCandidates@COverlayContext@@CAXPEAV1@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?IsHigherProprity@COverlayContext@@CA_NAEBVOverlayPlaneInfo@1@0@Z
 *     ?reserve_region@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVOverlayPlaneInfo@COverlayContext@@_K0@Z
 *     __security_check_cookie
 */

char __fastcall COverlayContext::InitCheckCandidatesList(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // r14
  __int64 *v3; // r12
  char v4; // di
  __int64 v5; // rax
  __int64 *v6; // r13
  __int64 v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rdx
  _QWORD *v10; // r13
  COverlayContext **v11; // rsi
  COverlayContext **v12; // r15
  COverlayContext *v13; // r14
  char v14; // bl
  char v15; // bl
  _BYTE *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  void *v19; // rcx
  bool v20; // zf
  __int64 v22; // rcx
  __int64 v23; // rbx
  unsigned int v24; // esi
  int v25; // r14d
  unsigned int v26; // r15d
  const struct COverlayContext::OverlayPlaneInfo *v27; // rbx
  const struct COverlayContext::OverlayPlaneInfo **v28; // rax
  __int64 *v29; // rbx
  __int64 v30; // rsi
  __int64 *v31; // rsi
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r10
  __int64 v38; // r8
  __int64 v39; // rbx
  char v40; // [rsp+20h] [rbp-E0h]
  _QWORD *v41; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v42; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v43[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h] BYREF
  int v45; // [rsp+50h] [rbp-B0h]
  char v46; // [rsp+54h] [rbp-ACh]
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h]
  __m128i v49; // [rsp+68h] [rbp-98h]
  _BYTE *v50; // [rsp+98h] [rbp-68h] BYREF
  _BYTE *v51; // [rsp+A0h] [rbp-60h]
  _BYTE **v52; // [rsp+A8h] [rbp-58h]
  _BYTE v53[128]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v54; // [rsp+130h] [rbp+30h] BYREF
  _BYTE *v55; // [rsp+138h] [rbp+38h]
  __int64 *v56; // [rsp+140h] [rbp+40h]
  _BYTE v57[128]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v58; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = (__int64 *)a1[1];
  v50 = v53;
  v42 = a2;
  v51 = v53;
  v3 = a2;
  v41 = a1;
  v52 = &v54;
  v4 = 1;
  v5 = *a1;
  v40 = 0;
  v44 = 0LL;
  v45 = 0;
  v6 = &v2[v5];
  v46 = 0;
  if ( v2 != v6 )
  {
    do
    {
      v7 = *v2;
      v8 = 0;
      *(_BYTE *)(v7 + 11328) = *(_BYTE *)(*v2 + 11306);
      *(_QWORD *)(v7 + 11316) = 0LL;
      *(_DWORD *)(v7 + 11324) = 0;
      while ( 1 )
      {
        v9 = *(_QWORD *)(v7 + 88);
        if ( v8 >= -1227133513 * (unsigned int)((*(_QWORD *)(v7 + 96) - v9) >> 5) )
        {
          break;
        }
        v22 = 224LL * v8;
        *(_DWORD *)(v22 + v9 + 212) = v8;
        v23 = v22 + *(_QWORD *)(v7 + 88);
        ++v8;
        *(_QWORD *)detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                     (__int64 *)&v50,
                     (v51 - v50) >> 3) = v23;
      }
      ++v2;
    }
    while ( v2 != v6 );
    v3 = v42;
  }
  v10 = v41;
  while ( ((v51 - v50) & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
  {
    gsl::span<_LUID,-1>::span<_LUID,-1>((gsl::details *)v43, (__int64 *)&v50);
    v24 = v43[0];
    v25 = -1;
    if ( v43[0] )
    {
      v25 = 0;
      v26 = 1;
      if ( LODWORD(v43[0]) > 1 )
      {
        do
        {
          v27 = *(const struct COverlayContext::OverlayPlaneInfo **)gsl::span<COverlayContext::OverlayPlaneInfo *,-1>::operator[](
                                                                      (gsl::details *)v43,
                                                                      v25);
          v28 = (const struct COverlayContext::OverlayPlaneInfo **)gsl::span<COverlayContext::OverlayPlaneInfo *,-1>::operator[](
                                                                     (gsl::details *)v43,
                                                                     v26);
          if ( COverlayContext::IsHigherProprity(*v28, v27) )
          {
            v25 = v26;
          }
          ++v26;
        }
        while ( v26 < v24 );
      }
    }
    v29 = *(__int64 **)&v50[8 * v25];
    v30 = *v29;
    v49 = *(__m128i *)(*v29 + 44);
    if ( (_mm_srli_si128(v49, 8).m128i_i32[1] & 0x2000) != 0 )
    {
      v31 = &v44;
    }
    else
    {
      v31 = (__int64 *)(v30 + 11316);
    }
    if ( *(_DWORD *)v31 < (unsigned int)(v49.m128i_i32[0] - 1)
      && (*((_BYTE *)v29 + 176)
        ? *((_DWORD *)v31 + 2) < v49.m128i_i32[2]
        : *((_DWORD *)v31 + 1) < (unsigned int)(v49.m128i_i32[1] - 1)) )
    {
      if ( *v10 <= 1uLL
        || (gsl::span<_LUID,-1>::span<_LUID,-1>((gsl::details *)&v47, v3), v33 = v48, v34 = v48 + 8 * v47, v48 == v34) )
      {
LABEL_45:
        v35 = 0LL;
        v36 = (v3[1] - *v3) >> 3;
        if ( (_DWORD)v36 )
        {
          v37 = *(_QWORD *)&v50[8 * v25];
          do
          {
            v38 = *(_QWORD *)(*v3 + 8 * v35);
            if ( *(_QWORD *)v37 == *(_QWORD *)v38 && *(_DWORD *)(v37 + 212) < *(_DWORD *)(v38 + 212) )
            {
              break;
            }
            v35 = (unsigned int)(v35 + 1);
          }
          while ( (_DWORD)v35 != (_DWORD)v36 );
        }
        v39 = (__int64)v50;
        *(_QWORD *)detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                     v3,
                     v35) = *(_QWORD *)(v39 + 8LL * v25);
        ++*(_DWORD *)v31;
        if ( *(_BYTE *)(*(_QWORD *)&v50[8 * v25] + 176LL) )
        {
          ++*((_DWORD *)v31 + 2);
        }
        else
        {
          ++*((_DWORD *)v31 + 1);
        }
      }
      else
      {
        while ( v29[2] != *(_QWORD *)(*(_QWORD *)v33 + 16LL) )
        {
          v33 += 8LL;
          if ( v33 == v34 )
          {
            goto LABEL_45;
          }
        }
      }
    }
    v41 = &v50[8 * v25];
    detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::erase(
      (__int64 *)&v50,
      &v42,
      &v41);
  }
  v11 = (COverlayContext **)v10[1];
  v12 = &v11[*v10];
  if ( v11 == v12 )
  {
    v15 = 0;
  }
  else
  {
    do
    {
      v13 = *v11;
      v54 = v57;
      v55 = v57;
      v56 = &v58;
      gsl::span<_LUID,-1>::span<_LUID,-1>((gsl::details *)&v47, v3);
      COverlayContext::GetContextCandidates((__int64)v13, (__int64)&v47, (__int64 *)&v54);
      v14 = *((_BYTE *)v13 + 11328);
      gsl::span<_LUID,-1>::span<_LUID,-1>((gsl::details *)v43, (__int64 *)&v54);
      COverlayContext::DeriveDesktopPlaneAttributes(v13, (gsl::details *)v43, v14);
      v15 = v40;
      if ( *((_BYTE *)v13 + 11024) )
      {
        v15 = v40;
        if ( *((_BYTE *)v13 + 11025) )
        {
          v15 = 1;
        }
        v40 = v15;
      }
      v16 = v54;
      v17 = (v55 - v54) >> 3;
      if ( v17 )
      {
        detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,2,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)&v54,
          0LL,
          v17);
        v16 = v54;
      }
      v54 = 0LL;
      if ( v16 == v57 )
      {
        v16 = 0LL;
      }
      operator delete(v16);
      ++v11;
    }
    while ( v11 != v12 );
  }
  if ( ((v3[1] - *v3) & 0xFFFFFFFFFFFFFFF8uLL) == 0 && !v15 )
  {
    v4 = 0;
  }
  v18 = (v51 - v50) >> 3;
  if ( v18 )
  {
    detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,2,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v50,
      0LL,
      v18);
  }
  v19 = v50;
  v20 = v50 == v53;
  v50 = 0LL;
  if ( v20 )
  {
    v19 = 0LL;
  }
  operator delete(v19);
  return v4;
}
