/*
 * XREFs of ?reserve_region@?$vector_facade@UD2D_POINT_2F@@V?$buffer_impl@UD2D_POINT_2F@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUD2D_POINT_2F@@_K0@Z
 * Callers:
 *     ?AddLine@CPolygonBuilder@@EEAAXUD2D_POINT_2F@@@Z
 *     ?AddLines@CPolygonBuilder@@EEAAXPEBUD2D_POINT_2F@@I@Z
 *     ?BeginFigure@CPolygonBuilder@@EEAAXUD2D_POINT_2F@@W4D2D1_FIGURE_BEGIN@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUD2D_POINT_2F@@@std@@V?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUD2D_POINT_2F@@@stdext@@V?$move_iterator@PEAUD2D_POINT_2F@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@std@@V?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@stdext@@V?$move_iterator@PEAPEAVOverlayPlaneInfo@COverlayContext@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<D2D_POINT_2F,detail::buffer_impl<D2D_POINT_2F,40,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // rdi
  unsigned __int64 v13; // rax
  _QWORD *v14; // r8
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdi
  LPVOID v19; // rbx
  void *v20; // rcx
  bool v21; // zf
  __int64 v22; // rax
  _QWORD *v23; // r14
  _QWORD *v24; // r9
  unsigned __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v27[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( (v5 - v3) >> 3 < a3 )
  {
    v16 = (v3 - *a1) >> 3;
    v17 = v16 + a3;
    if ( v17 < v16 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v18 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 3, v17);
    v19 = operator new(saturated_mul(v18, 8uLL));
    std::uninitialized_move<std::move_iterator<COverlayContext::OverlayPlaneInfo * *>,stdext::checked_array_iterator<COverlayContext::OverlayPlaneInfo * *>>(
      (__int64)v27,
      (const void *)*a1,
      a1[1],
      &v26,
      (__int64)v19,
      v16,
      0LL);
    v20 = (void *)*a1;
    v21 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v19;
    if ( v21 )
    {
      v20 = 0LL;
    }
    operator delete(v20);
    v3 = *a1 + 8 * v16;
    v22 = *a1 + 8 * v18;
    a1[1] = v3;
    a1[2] = v22;
  }
  v8 = *a1;
  v9 = (v3 - *a1) >> 3;
  v10 = v9 - a2;
  v11 = *a1 + 8 * v9;
  if ( a3 && (!v11 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_24;
  }
  v12 = 8 * a3;
  v13 = ((v3 - *a1) >> 3) - a2;
  if ( a3 < v10 )
  {
    v13 = a3;
  }
  v14 = (_QWORD *)(v3 - 8 * v13);
  if ( (_QWORD *)v3 != v14 )
  {
    v23 = (_QWORD *)(v3 - 8);
    v24 = (_QWORD *)(v12 + v11);
    v25 = a3;
    if ( v11 )
    {
      while ( v25 )
      {
        --v25;
        --v24;
        if ( v25 >= a3 )
        {
          break;
        }
        *v24 = *v23;
        if ( v23 == v14 )
        {
          goto LABEL_8;
        }
        --v23;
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
        (__int64)v27,
        (const void *)(v8 + 8 * a2),
        v8 + 8 * (v9 - a3),
        &v26,
        v8,
        v9,
        v9);
      goto LABEL_9;
    }
LABEL_24:
    _invalid_parameter_noinfo_noreturn();
  }
LABEL_9:
  a1[1] += v12;
  return v8 + 8 * a2;
}
