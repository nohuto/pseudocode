/*
 * XREFs of ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ??$?0$0?0V?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@U_LUID@@$0?0@gsl@@QEAA@AEAV?$vector_facade@U_LUID@@V?$buffer_impl@U_LUID@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??3@YAXPEAX@Z
 *     ?CheckMultiPlaneOverlaySupport@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@3@@Z
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?erase@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@@Z
 *     ?FindOverlayCandidateIndex@COverlayContext@@AEBAHPEBVCVisual@@PEBVCCompositionSurfaceInfo@@_K@Z
 *     ?HaveOverlayCandidatesChanged@COverlayContext@@AEAA_NXZ
 *     ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?PushCandidates@COverlayContext@@AEAAXPEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?swap@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEAV12@@Z
 *     ?TrimCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?UpdateAlphaMode@COverlayContext@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COverlayContext::ComputeOverlayConfigurationForAdapter(_QWORD *a1)
{
  COverlayContext **v1; // rbx
  COverlayContext **v3; // rsi
  unsigned int v4; // r12d
  char v6; // r14
  unsigned int v7; // ebx
  char i; // al
  __int64 *v9; // rbx
  __int64 *v10; // rsi
  COverlayContext **v11; // rsi
  COverlayContext **v12; // r15
  COverlayContext *v13; // r14
  __int64 v14; // rbx
  __int64 v15; // r13
  __int64 **v16; // rsi
  __int64 **v17; // r13
  __int64 *v18; // rbx
  __int64 *v19; // rdi
  _BYTE *v20; // rcx
  __int64 v21; // r8
  const struct CCompositionSurfaceInfo *v22; // r12
  __int64 v23; // r13
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 v26; // r14
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // [rsp+28h] [rbp-89h] BYREF
  __int64 **v30; // [rsp+30h] [rbp-81h]
  unsigned int v31[4]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE *v32; // [rsp+48h] [rbp-69h] BYREF
  _BYTE *v33; // [rsp+50h] [rbp-61h]
  __int64 *v34; // [rsp+58h] [rbp-59h]
  _BYTE v35[128]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v36; // [rsp+E0h] [rbp+2Fh] BYREF

  v1 = (COverlayContext **)a1[1];
  v3 = &v1[*a1];
  if ( v1 == v3 )
  {
    return 0LL;
  }
  v4 = 0;
  while ( !COverlayContext::HaveOverlayCandidatesChanged(*v1) )
  {
    if ( ++v1 == v3 )
    {
      return 0LL;
    }
  }
  v32 = v35;
  v6 = 0;
  v33 = v35;
  v7 = 0;
  v34 = &v36;
  for ( i = COverlayContext::InitCheckCandidatesList(a1, (__int64 *)&v32);
        i && v7 <= 8;
        i = COverlayContext::TrimCheckCandidatesList(a1, (__int64 *)&v32) )
  {
    gsl::span<_LUID,-1>::span<_LUID,-1>((gsl::details *)v31, (__int64 *)&v32);
    if ( COverlayContext::CheckMultiPlaneOverlaySupport((__int64)a1, v31) )
    {
      v6 = 1;
      break;
    }
    ++v7;
  }
  v9 = (__int64 *)a1[1];
  v10 = &v9[*a1];
  if ( v9 != v10 )
  {
    if ( v6 )
    {
      do
      {
        COverlayContext::PushCandidates(*v9++, (__int64 *)&v32);
      }
      while ( v9 != v10 );
    }
    else
    {
      do
      {
        COverlayContext::PushCandidates(*v9++, 0LL);
      }
      while ( v9 != v10 );
    }
  }
  v11 = (COverlayContext **)a1[1];
  v12 = &v11[*a1];
  if ( v11 != v12 )
  {
    do
    {
      v13 = *v11;
      v14 = *((_QWORD *)*v11 + 913);
      v15 = *((_QWORD *)*v11 + 914);
      while ( v14 != v15 )
      {
        v22 = *(const struct CCompositionSurfaceInfo **)(v14 + 16);
        if ( (unsigned int)COverlayContext::FindOverlayCandidateIndex(
                             v13,
                             *(const struct CVisual **)(v14 + 8),
                             v22,
                             *(_QWORD *)(v14 + 24)) == -1 )
        {
          (*(void (__fastcall **)(const struct CCompositionSurfaceInfo *, _QWORD))(*(_QWORD *)v22 + 264LL))(
            v22,
            *(_QWORD *)(v14 + 24));
          (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v14 + 16) + 408LL))(*(_QWORD *)(v14 + 16), 2LL);
          *((_BYTE *)v13 + 11310) = 1;
        }
        v14 += 224LL;
      }
      ++v11;
    }
    while ( v11 != v12 );
    v4 = 0;
  }
  v16 = (__int64 **)a1[1];
  v17 = &v16[*a1];
  v30 = v17;
LABEL_19:
  if ( v16 != v17 )
  {
    v18 = *v16;
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear(*v16 + 913);
    v19 = v18 + 11;
    if ( v18[12] == v18[11] )
    {
      goto LABEL_21;
    }
    v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v18 + 176LL))(*v18);
    while ( 1 )
    {
      while ( 1 )
      {
        v24 = *v19;
        v25 = 0x6DB6DB6DB6DB6DB7LL * ((v18[12] - v18[11]) >> 5);
        if ( v4 >= (unsigned int)v25 )
        {
          v17 = v30;
          v4 = 0;
          if ( v25 )
          {
            detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::swap(
              v18 + 913,
              v18 + 11);
          }
          if ( *((_BYTE *)v18 + 11024) && !*((_BYTE *)v18 + 11296) )
          {
            *((_BYTE *)v18 + 11310) = 1;
          }
LABEL_21:
          COverlayContext::UpdateAlphaMode((COverlayContext *)v18);
          ++v16;
          goto LABEL_19;
        }
        v26 = 224LL * v4;
        if ( !*(_BYTE *)(v26 + v24 + 180) )
        {
          break;
        }
LABEL_39:
        ++v4;
      }
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v26 + v24 + 16) + 256LL))(
             *(_QWORD *)(v26 + v24 + 16),
             *(_QWORD *)(v26 + v24 + 24),
             v23) >= 0 )
      {
        v28 = *(_QWORD *)(v26 + v24 + 16);
        *(_WORD *)(v26 + v24 + 180) = 257;
        LOBYTE(v27) = 1;
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 408LL))(v28, 2LL, v27);
        *((_BYTE *)v18 + 11310) = 1;
        goto LABEL_39;
      }
      v29 = v26 + *v19;
      detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
        v18 + 11,
        v31,
        &v29);
    }
  }
  v20 = v32;
  v21 = (v33 - v32) >> 3;
  if ( v21 )
  {
    detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,2,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v32,
      0LL,
      v21);
    v20 = v32;
  }
  v32 = 0LL;
  if ( v20 == v35 )
  {
    v20 = 0LL;
  }
  operator delete(v20);
  return 0LL;
}
