/*
 * XREFs of ?reserve_region@?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVOverlayPlaneInfo@COverlayContext@@_K0@Z
 * Callers:
 *     ?GetContextCandidates@COverlayContext@@CAXPEAV1@AEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?InitCheckCandidatesList@COverlayContext@@CA_NAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@PEAV?$vector_facade@PEAVOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ?ensure_extra_capacity@?$buffer_impl@PEAVOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 */

__int64 __fastcall detail::vector_facade<COverlayContext::OverlayPlaneInfo *,detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // r10
  _QWORD *v8; // r11
  __int64 v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-28h] BYREF

  detail::buffer_impl<COverlayContext::OverlayPlaneInfo *,16,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
    (__int64)a1,
    1uLL);
  v4 = *a1;
  v5 = a1[1];
  v6 = (v5 - *a1) >> 3;
  v7 = v6 - a2;
  v8 = (_QWORD *)(*a1 + 8 * v6);
  if ( !v8 )
  {
    goto LABEL_6;
  }
  v9 = ((a1[1] - *a1) >> 3) - a2;
  if ( v7 > 1 )
  {
    v9 = 1LL;
  }
  v10 = (_QWORD *)(v5 - 8 * v9);
  if ( (_QWORD *)v5 != v10 )
  {
    v11 = (_QWORD *)(v5 - 8);
    *v8 = *v11;
    if ( v11 != v10 )
    {
LABEL_6:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v7 > 1 )
  {
    if ( v6 && (!v4 || v6 < 0) )
    {
      goto LABEL_6;
    }
    std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
      (__int64)v14,
      (const void *)(v4 + 8 * a2),
      v4 + 8 * (v6 - 1),
      &v13,
      v4,
      v6,
      v6);
  }
  a1[1] += 8LL;
  return v4 + 8 * a2;
}
