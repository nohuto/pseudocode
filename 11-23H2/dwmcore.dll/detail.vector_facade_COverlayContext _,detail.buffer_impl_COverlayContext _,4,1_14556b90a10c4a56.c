/*
 * XREFs of ?reserve_region@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCOverlayContext@@_K0@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?EnsureClientInfo@CDesktopTree@@MEAAXXZ
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@std@@V?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  _QWORD *v9; // r10
  __int64 v10; // rax
  _QWORD *v11; // r9
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdi
  LPVOID v16; // rbx
  void *v17; // rcx
  bool v18; // zf
  __int64 v19; // rax
  _QWORD *v20; // rsi
  __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = a1[1];
  v5 = a1[2];
  if ( !((v5 - v2) >> 3) )
  {
    v13 = (v2 - *a1) >> 3;
    v14 = v13 + 1;
    if ( v13 + 1 < v13 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v15 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 3, v14);
    v16 = operator new(saturated_mul(v15, 8uLL));
    std::uninitialized_move<std::move_iterator<COverlayContext::OverlayPlaneInfo * *>,stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo * *>>(
      (__int64)v22,
      (const void *)*a1,
      a1[1],
      &v21,
      (__int64)v16,
      v13,
      0LL);
    v17 = (void *)*a1;
    v18 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v16;
    if ( v18 )
    {
      v17 = 0LL;
    }
    operator delete(v17);
    v2 = *a1 + 8 * v13;
    v19 = *a1 + 8 * v15;
    a1[1] = v2;
    a1[2] = v19;
  }
  v6 = *a1;
  v7 = (v2 - *a1) >> 3;
  v8 = v7 - a2;
  v9 = (_QWORD *)(*a1 + 8 * v7);
  if ( !v9 )
  {
    goto LABEL_14;
  }
  v10 = ((v2 - *a1) >> 3) - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = (_QWORD *)(v2 - 8 * v10);
  if ( (_QWORD *)v2 != v11 )
  {
    v20 = (_QWORD *)(v2 - 8);
    *v9 = *v20;
    if ( v20 != v11 )
    {
LABEL_14:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v6 || v7 < 0) )
    {
      goto LABEL_14;
    }
    std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
      (__int64)v22,
      (const void *)(v6 + 8 * a2),
      v6 + 8 * (v7 - 1),
      &v21,
      v6,
      v7,
      v7);
  }
  a1[1] += 8LL;
  return v6 + 8 * a2;
}
