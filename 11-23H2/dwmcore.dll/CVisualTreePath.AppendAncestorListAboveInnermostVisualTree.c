/*
 * XREFs of ?AppendAncestorListAboveInnermostVisualTree@CVisualTreePath@@QEBAXPEAV?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@@Z
 * Callers:
 *     ?EnsureAncestorList@CBackdropVisualImage@@AEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@?$vector@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@V?$allocator@U?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@std@@@2@@std@@QEAAPEAU?$pair@PEBVCVisual@@$$CBVCVisualTreePath@@@1@QEAU21@$$QEAU21@@Z
 *     ??3@YAXPEAX@Z
 *     ?at@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEBAAEBUVisualTreePathUnit@CVisualTreePath@@_K@Z
 *     ?clear_region@?$vector_facade@UD2D_RECT_F@@V?$buffer_impl@UD2D_RECT_F@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?reserve_region@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVisualTreePathUnit@CVisualTreePath@@_K0@Z
 *     __security_check_cookie
 */

void __fastcall CVisualTreePath::AppendAncestorListAboveInnermostVisualTree(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int128 *v3; // rbx
  __int64 *v5; // r12
  _OWORD *v6; // rax
  __int128 v7; // xmm0
  int v8; // ebx
  _BYTE *v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r15
  __int64 *v12; // rax
  __int64 v13; // r14
  __int64 v14; // r13
  _BYTE *v15; // r15
  __int64 v16; // rdi
  _OWORD *i; // rax
  _OWORD *v18; // rcx
  __int64 v19; // rdx
  _BYTE *v20; // r15
  __int64 v21; // rdi
  _OWORD *j; // rax
  _OWORD *v23; // rcx
  _BYTE *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rdi
  _BYTE *v27; // r14
  _OWORD *k; // rax
  _OWORD *v29; // rcx
  __int64 v30; // rdx
  _BYTE *v31; // r14
  __int64 v32; // rdi
  _OWORD *m; // rax
  _OWORD *v34; // rcx
  _BYTE *v35; // rcx
  __int64 v36; // r8
  unsigned __int64 v38; // [rsp+28h] [rbp-61h]
  __int64 v39; // [rsp+30h] [rbp-59h] BYREF
  _BYTE *v40; // [rsp+38h] [rbp-51h] BYREF
  _BYTE *v41; // [rsp+40h] [rbp-49h]
  _BYTE **v42; // [rsp+48h] [rbp-41h]
  _BYTE v43[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE *v44; // [rsp+70h] [rbp-19h] BYREF
  _BYTE *v45; // [rsp+78h] [rbp-11h]
  __int64 *v46; // [rsp+80h] [rbp-9h]
  _BYTE v47[32]; // [rsp+88h] [rbp-1h] BYREF
  __int64 v48; // [rsp+A8h] [rbp+1Fh] BYREF

  v2 = a1[1];
  v3 = (__int128 *)*a1;
  v44 = v47;
  v5 = a1;
  v45 = v47;
  v46 = &v48;
  v6 = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                   (__int64 *)&v44,
                   0LL,
                   (v2 - (__int64)v3) >> 4);
  while ( v3 != (__int128 *)v2 )
  {
    v7 = *v3++;
    *v6++ = v7;
  }
  v8 = ((v5[1] - *v5) >> 4) - 1;
  if ( v8 > 0 )
  {
    v11 = v8;
    do
    {
      v12 = (__int64 *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::at(
                         v5,
                         v11--);
      v38 = v11;
      v13 = *v12;
      v14 = *(_QWORD *)(detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::at(
                          v5,
                          v11)
                      + 8);
      detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
        (__int64 *)&v44,
        (v45 - 16 - v44) >> 4,
        1LL);
      if ( v13 != *(_QWORD *)(v14 + 64) )
      {
        do
        {
          v15 = v45;
          v16 = (__int64)v44;
          v40 = v43;
          v39 = v13;
          v41 = v43;
          v42 = &v44;
          for ( i = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                                (__int64 *)&v40,
                                0LL,
                                (v45 - v44) >> 4); ; ++i )
          {
            v18 = (_OWORD *)v16;
            if ( (_BYTE *)v16 == v15 )
            {
              break;
            }
            v16 += 16LL;
            *i = *v18;
          }
          v19 = *(_QWORD *)(a2 + 8);
          if ( v19 == *(_QWORD *)(a2 + 16) )
          {
            std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
              a2,
              (char *)v19,
              &v39);
          }
          else
          {
            *(_QWORD *)v19 = v39;
            *(_QWORD *)(v19 + 8) = v19 + 32;
            *(_QWORD *)(v19 + 16) = v19 + 32;
            *(_QWORD *)(v19 + 24) = v19 + 64;
            v20 = v41;
            v21 = (__int64)v40;
            for ( j = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                                  (__int64 *)(v19 + 8),
                                  0LL,
                                  (v41 - v40) >> 4); ; ++j )
            {
              v23 = (_OWORD *)v21;
              if ( (_BYTE *)v21 == v20 )
              {
                break;
              }
              v21 += 16LL;
              *j = *v23;
            }
            *(_QWORD *)(a2 + 8) += 64LL;
          }
          v24 = v40;
          v25 = (v41 - v40) >> 4;
          if ( v25 )
          {
            detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
              (__int64 *)&v40,
              0LL,
              v25);
            v24 = v40;
          }
          v40 = 0LL;
          if ( v24 == v43 )
          {
            v24 = 0LL;
          }
          operator delete(v24);
          v13 = *(_QWORD *)(v13 + 88);
        }
        while ( v13 != *(_QWORD *)(v14 + 64) );
        v5 = a1;
        v11 = v38;
      }
      v26 = (__int64)v44;
      v40 = v43;
      v39 = v13;
      v27 = v45;
      v41 = v43;
      v42 = &v44;
      for ( k = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                            (__int64 *)&v40,
                            0LL,
                            (v45 - v44) >> 4); ; ++k )
      {
        v29 = (_OWORD *)v26;
        if ( (_BYTE *)v26 == v27 )
        {
          break;
        }
        v26 += 16LL;
        *k = *v29;
      }
      v30 = *(_QWORD *)(a2 + 8);
      if ( v30 == *(_QWORD *)(a2 + 16) )
      {
        std::vector<std::pair<CVisual const *,CVisualTreePath const>>::_Emplace_reallocate<std::pair<CVisual const *,CVisualTreePath const>>(
          a2,
          (char *)v30,
          &v39);
      }
      else
      {
        *(_QWORD *)v30 = v39;
        *(_QWORD *)(v30 + 8) = v30 + 32;
        *(_QWORD *)(v30 + 16) = v30 + 32;
        *(_QWORD *)(v30 + 24) = v30 + 64;
        v31 = v41;
        v32 = (__int64)v40;
        for ( m = (_OWORD *)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::reserve_region(
                              (__int64 *)(v30 + 8),
                              0LL,
                              (v41 - v40) >> 4); ; ++m )
        {
          v34 = (_OWORD *)v32;
          if ( (_BYTE *)v32 == v31 )
          {
            break;
          }
          v32 += 16LL;
          *m = *v34;
        }
        *(_QWORD *)(a2 + 8) += 64LL;
      }
      v35 = v40;
      v36 = (v41 - v40) >> 4;
      if ( v36 )
      {
        detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
          (__int64 *)&v40,
          0LL,
          v36);
        v35 = v40;
      }
      v40 = 0LL;
      if ( v35 == v43 )
      {
        v35 = 0LL;
      }
      operator delete(v35);
      --v8;
    }
    while ( v8 > 0 );
  }
  v9 = v44;
  v10 = (v45 - v44) >> 4;
  if ( v10 )
  {
    detail::vector_facade<D2D_RECT_F,detail::buffer_impl<D2D_RECT_F,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v44,
      0LL,
      v10);
    v9 = v44;
  }
  v44 = 0LL;
  if ( v9 == v47 )
  {
    v9 = 0LL;
  }
  operator delete(v9);
}
