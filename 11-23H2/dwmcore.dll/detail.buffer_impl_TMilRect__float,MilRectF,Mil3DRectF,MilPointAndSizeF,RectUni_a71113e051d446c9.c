/*
 * XREFs of ?ensure_extra_capacity@?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@QEAAX_K@Z
 * Callers:
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_K0@Z
 * Callees:
 *     ??$uninitialized_move@V?$move_iterator@PEAURampEntry@CoordMap@@@std@@V?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAURampEntry@CoordMap@@@stdext@@V?$move_iterator@PEAURampEntry@CoordMap@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

void __fastcall detail::buffer_impl<TMilRect_<float,MilRectF,Mil3DRectF,MilPointAndSizeF,RectUniqueness::NotNeeded>,4,1,detail::liberal_expansion_policy>::ensure_extra_capacity(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdi
  LPVOID v8; // rbx
  void *v9; // rcx
  bool v10; // zf
  __int64 v11; // rsi
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  if ( (v3 - v4) >> 4 < a2 )
  {
    v5 = (v4 - *(_QWORD *)a1) >> 4;
    v6 = v5 + a2;
    if ( v5 + a2 < v5 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v7 = detail::liberal_expansion_policy::expand(
           (detail::liberal_expansion_policy *)((v3 - *(_QWORD *)a1) >> 4),
           (v3 - *(_QWORD *)a1) >> 4,
           v6);
    v8 = operator new(saturated_mul(v7, 0x10uLL));
    std::uninitialized_move<std::move_iterator<CoordMap::RampEntry *>,stdext::checked_array_iterator<CoordMap::RampEntry *>>(
      (__int64)v13,
      *(_OWORD **)a1,
      *(_OWORD **)(a1 + 8),
      &v12,
      (__int64)v8,
      v5,
      0LL);
    v9 = *(void **)a1;
    v10 = *(_QWORD *)a1 == a1 + 24;
    *(_QWORD *)a1 = v8;
    if ( v10 )
    {
      v9 = 0LL;
    }
    operator delete(v9);
    v11 = *(_QWORD *)a1 + 16 * v5;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a1 + 16 * v7;
    *(_QWORD *)(a1 + 8) = v11;
  }
}
