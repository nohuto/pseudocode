/*
 * XREFs of ?reserve_region@?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAURampEntry@CoordMap@@_K0@Z
 * Callers:
 *     ?AddEntry@CoordMap@@AEAAJAEAV?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@HAEBURampPair@1@W4RampMergeMode@1@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAURampEntry@CoordMap@@@std@@V?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@V?$move_iterator@PEAURampEntry@CoordMap@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CoordMap::RampEntry,detail::buffer_impl<CoordMap::RampEntry,10,1,detail::liberal_expansion_policy>>::reserve_region(
        detail::liberal_expansion_policy *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  _OWORD *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  _OWORD *v9; // rdx
  __int64 v10; // rax
  _OWORD *v11; // r9
  __int64 v12; // r14
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  _OWORD *v17; // rbx
  void *v18; // rcx
  bool v19; // zf
  _OWORD *v20; // rsi
  __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v5 = (_OWORD *)*((_QWORD *)a1 + 2);
  if ( !(((__int64)v5 - v2) >> 4) )
  {
    v14 = (v2 - *(_QWORD *)a1) >> 4;
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v16 = detail::liberal_expansion_policy::expand(a1, ((__int64)v5 - *(_QWORD *)a1) >> 4, v15);
    v17 = operator new(saturated_mul(v16, 0x10uLL));
    std::uninitialized_move<std::move_iterator<CoordMap::RampEntry *>,stdext::checked_array_iterator<CoordMap::RampEntry *>>(
      (__int64)v22,
      *(_OWORD **)a1,
      *((_OWORD **)a1 + 1),
      &v21,
      (__int64)v17,
      v14,
      0LL);
    v18 = *(void **)a1;
    v19 = *(_QWORD *)a1 == (_QWORD)a1 + 24;
    *(_QWORD *)a1 = v17;
    if ( v19 )
    {
      v18 = 0LL;
    }
    operator delete(v18);
    v2 = *(_QWORD *)a1 + 16 * v14;
    *((_QWORD *)a1 + 2) = *(_QWORD *)a1 + 16 * v16;
    *((_QWORD *)a1 + 1) = v2;
  }
  v6 = *(_QWORD *)a1;
  v7 = (v2 - *(_QWORD *)a1) >> 4;
  v8 = v7 - a2;
  v9 = (_OWORD *)(*(_QWORD *)a1 + 16 * v7);
  if ( !v9 )
  {
    goto LABEL_15;
  }
  v10 = v7 - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = (_OWORD *)(v2 - 16 * v10);
  if ( (_OWORD *)v2 != v11 )
  {
    v20 = (_OWORD *)(v2 - 16);
    *v9 = *v20;
    if ( v20 != v11 )
    {
LABEL_15:
      _invalid_parameter_noinfo_noreturn();
    }
  }
  if ( v8 > 1 )
  {
    if ( v7 && (!v6 || v7 < 0) )
    {
      goto LABEL_15;
    }
    v12 = 16 * a2;
    std::move_backward<std::move_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded> *>>(
      (__int64)v22,
      (const void *)(v12 + v6),
      16 * v7 + v6 - 16,
      &v21,
      v6,
      v7,
      v7);
  }
  else
  {
    v12 = 16 * a2;
  }
  *((_QWORD *)a1 + 1) += 16LL;
  return v12 + v6;
}
