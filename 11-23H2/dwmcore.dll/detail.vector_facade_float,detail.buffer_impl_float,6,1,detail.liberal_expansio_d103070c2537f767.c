/*
 * XREFs of ?reserve_region@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAM_K0@Z
 * Callers:
 *     ??$ComputeTexPositionsWorker@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@KAXV?$span@$$CBM$0?0@gsl@@V?$span@$$CBURampPair@CoordMap@@$0?0@2@AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@M@Z
 *     ??$GetAllPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@AEBAXAEBV?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@2@MMM@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@V?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@std@@V?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAW4D2D1_EDGE_FLAGS@@@stdext@@V?$move_iterator@PEAW4D2D1_EDGE_FLAGS@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // rax
  _DWORD *v11; // r9
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdi
  LPVOID v16; // rbx
  void *v17; // rcx
  bool v18; // zf
  __int64 v19; // rax
  _DWORD *v20; // rsi
  __int64 v21; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-38h] BYREF

  v2 = a1[1];
  v5 = a1[2];
  if ( !((v5 - v2) >> 2) )
  {
    v13 = (v2 - *a1) >> 2;
    v14 = v13 + 1;
    if ( v13 + 1 < v13 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v15 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 2, v14);
    v16 = operator new(saturated_mul(v15, 4uLL));
    std::move<std::move_iterator<enum D2D1_EDGE_FLAGS *>,stdext::checked_array_iterator<enum D2D1_EDGE_FLAGS *>>(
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
    v2 = *a1 + 4 * v13;
    v19 = *a1 + 4 * v15;
    a1[1] = v2;
    a1[2] = v19;
  }
  v6 = *a1;
  v7 = (v2 - *a1) >> 2;
  v8 = v7 - a2;
  v9 = (_DWORD *)(*a1 + 4 * v7);
  if ( !v9 )
  {
    goto LABEL_14;
  }
  v10 = ((v2 - *a1) >> 2) - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = (_DWORD *)(v2 - 4 * v10);
  if ( (_DWORD *)v2 != v11 )
  {
    v20 = (_DWORD *)(v2 - 4);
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
    std::move_backward<std::move_iterator<enum D2D1_EDGE_FLAGS *>,stdext::checked_array_iterator<enum D2D1_EDGE_FLAGS *>>(
      (__int64)v22,
      (const void *)(v6 + 4 * a2),
      v6 + 4 * (v7 - 1),
      &v21,
      v6,
      v7,
      v7);
  }
  a1[1] += 4LL;
  return v6 + 4 * a2;
}
