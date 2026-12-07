/*
 * XREFs of ?reserve_region@?$vector_facade@PEAVCOverlayContext@@V?$buffer_impl@PEAVCOverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEAVCOverlayContext@@_K0@Z
 * Callers:
 *     ?ComputeOverlayConfiguration@COverlayContext@@SAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 *     ?ComputeOverlayConfiguration@CRenderTargetManager@@AEAAJXZ
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@std@@V?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<COverlayContext *,detail::buffer_impl<COverlayContext *,16,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  _QWORD *v13; // r9
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdi
  LPVOID v18; // rbx
  void *v19; // rcx
  bool v20; // zf
  __int64 v21; // rax
  _QWORD *v22; // r14
  unsigned __int64 v23; // rdx
  __int64 v24; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( (v5 - v3) >> 3 < a3 )
  {
    v15 = (v3 - *a1) >> 3;
    v16 = v15 + a3;
    if ( v16 < v15 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v17 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 3, v16);
    v18 = operator new(saturated_mul(v17, 8uLL));
    std::uninitialized_move<std::move_iterator<COverlayContext::OverlayPlaneInfo * *>,stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo * *>>(
      (__int64)v25,
      (const void *)*a1,
      a1[1],
      &v24,
      (__int64)v18,
      v15,
      0LL);
    v19 = (void *)*a1;
    v20 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v18;
    if ( v20 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v3 = *a1 + 8 * v15;
    v21 = *a1 + 8 * v17;
    a1[1] = v3;
    a1[2] = v21;
  }
  v8 = *a1;
  v9 = (v3 - *a1) >> 3;
  v10 = v9 - a2;
  v11 = *a1 + 8 * v9;
  if ( a3 && (!v11 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_24;
  }
  v12 = ((v3 - *a1) >> 3) - a2;
  if ( a3 < v10 )
  {
    v12 = a3;
  }
  v13 = (_QWORD *)(v3 - 8 * v12);
  if ( (_QWORD *)v3 != v13 )
  {
    v22 = (_QWORD *)(v3 - 8);
    v23 = a3;
    if ( v11 )
    {
      while ( v23 )
      {
        if ( --v23 >= a3 )
        {
          break;
        }
        *(_QWORD *)(v11 + 8 * v23) = *v22;
        if ( v22 == v13 )
        {
          goto LABEL_8;
        }
        --v22;
      }
    }
    goto LABEL_24;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      std::move_backward<std::move_iterator<D2D_POINT_2F *>,stdext::checked_array_iterator<D2D_POINT_2F *>>(
        (__int64)v25,
        (const void *)(v8 + 8 * a2),
        v8 + 8 * (v9 - a3),
        &v24,
        v8,
        v9,
        v9);
      goto LABEL_9;
    }
LABEL_24:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_9:
  a1[1] += 8 * a3;
  return v8 + 8 * a2;
}
