/*
 * XREFs of ?reserve_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K0@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?CollectRectangleForOcclusion@COcclusionContext@@AEAAXPEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_N1PEAV2@@Z
 *     ?resize@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAURampEntry@CoordMap@@@std@@V?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@V?$move_iterator@PEAURampEntry@CoordMap@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,10,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r14
  _OWORD *v5; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  _OWORD *v14; // r9
  __int64 v15; // r15
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdi
  _OWORD *v20; // rbx
  void *v21; // rcx
  bool v22; // zf
  _OWORD *v23; // r14
  _OWORD *v24; // r10
  unsigned __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v27[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)a1 + 1);
  v5 = (_OWORD *)*((_QWORD *)a1 + 2);
  if ( ((__int64)v5 - v3) >> 4 < a3 )
  {
    v17 = (v3 - *(_QWORD *)a1) >> 4;
    v18 = v17 + a3;
    if ( v18 < v17 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v19 = detail::liberal_expansion_policy::expand(a1, ((__int64)v5 - *(_QWORD *)a1) >> 4, v18);
    v20 = operator new(saturated_mul(v19, 0x10uLL));
    std::uninitialized_move<std::move_iterator<CoordMap::RampEntry *>,stdext::checked_array_iterator<CoordMap::RampEntry *>>(
      (__int64)v27,
      *(_OWORD **)a1,
      *((_OWORD **)a1 + 1),
      &v26,
      (__int64)v20,
      v17,
      0LL);
    v21 = *(void **)a1;
    v22 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v20;
    if ( v22 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v3 = *(_QWORD *)a1 + 16 * v17;
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 16 * v19;
    *((_QWORD *)a1 + 1) = v3;
  }
  v8 = *(_QWORD *)a1;
  v9 = (v3 - *(_QWORD *)a1) >> 4;
  v10 = v9 - a2;
  v11 = *(_QWORD *)a1 + 16 * v9;
  if ( a3 && (!v11 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_25;
  }
  v12 = ((v3 - *(_QWORD *)a1) >> 4) - a2;
  if ( a3 < v10 )
  {
    v12 = a3;
  }
  v13 = 16 * a3;
  v14 = (_OWORD *)(v3 - 16 * v12);
  if ( (_OWORD *)v3 != v14 )
  {
    v23 = (_OWORD *)(v3 - 16);
    v24 = (_OWORD *)(v13 + v11);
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
    goto LABEL_25;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      v15 = 16 * a2;
      std::move_backward<std::move_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>>(
        (__int64)v27,
        (const void *)(v15 + v8),
        v8 + 16 * (v9 - a3),
        &v26,
        v8,
        v9,
        v9);
      goto LABEL_10;
    }
LABEL_25:
    _invalid_parameter_noinfo_noreturn();
  }
  v15 = 16 * a2;
LABEL_10:
  *((_QWORD *)a1 + 1) += v13;
  return v15 + v8;
}
