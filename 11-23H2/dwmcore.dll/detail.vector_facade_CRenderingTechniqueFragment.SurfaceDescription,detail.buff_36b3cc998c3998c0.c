/*
 * XREFs of ?reserve_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSurfaceDescription@CRenderingTechniqueFragment@@_K0@Z
 * Callers:
 *     ?GetCumulativeSurfaceInputCount@CRenderingTechniqueFragment@@AEBAIPEAVCBrushRenderingGraph@@PEAV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@detail@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@detail@@YAXV?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@0@0V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

char *__fastcall detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,16,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  char *v6; // rdx
  detail::liberal_expansion_policy *v7; // rcx
  char *v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rsi
  char *v17; // rdi
  void *v18; // rcx
  bool v19; // zf
  char *v20; // rcx
  __int128 v21; // [rsp+20h] [rbp-40h] BYREF
  __int64 v22; // [rsp+30h] [rbp-30h]
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]
  __int64 v25; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v26; // [rsp+B0h] [rbp+50h] BYREF

  v26 = a3;
  v3 = (__int64)a1[1];
  v6 = (char *)a1[2];
  v7 = (detail::liberal_expansion_policy *)0xAAAAAAAAAAAAAAABLL;
  if ( !(0xAAAAAAAAAAAAAAABuLL * ((__int64)&v6[-v3] >> 2)) )
  {
    v14 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - (__int64)*a1) >> 2);
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v16 = detail::liberal_expansion_policy::expand(v7, (_QWORD)v7 * ((v6 - (_BYTE *)*a1) >> 2), v15);
    v17 = (char *)operator new(saturated_mul(v16, 0xCuLL));
    std::move<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
      (__int64)&v23,
      *a1,
      (__int64)a1[1],
      (__int64 *)&v21,
      (__int64)v17,
      v14,
      0LL);
    v18 = (void *)*a1;
    v19 = *a1 == a1 + 3;
    *a1 = v17;
    if ( v19 )
    {
      v18 = 0LL;
    }
    operator delete(v18);
    v20 = (char *)*a1;
    v3 = (__int64)*a1 + 12 * v14;
    a1[1] = (const void *)v3;
    a1[2] = &v20[12 * v16];
  }
  v8 = (char *)*a1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - (__int64)*a1) >> 2);
  v10 = v9 - a2;
  if ( !((char *)*a1 + 4 * ((v3 - (__int64)*a1) >> 2)) )
  {
    goto LABEL_17;
  }
  *(_QWORD *)&v21 = (char *)*a1 + 4 * ((v3 - (__int64)*a1) >> 2);
  v26 = v3;
  *((_QWORD *)&v21 + 1) = 1LL;
  v11 = v9 - a2;
  v22 = 1LL;
  if ( v10 > 1 )
  {
    v11 = 1LL;
  }
  v23 = v21;
  v24 = 1LL;
  v25 = v3 - 12 * v11;
  detail::move_backward_uninitialized<detail::basic_iterator<CRenderingTechniqueFragment::SurfaceDescription>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
    &v25,
    &v26,
    (__int64 *)&v23);
  if ( v10 > 1 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      v12 = 12 * a2;
      std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
        (__int64)&v23,
        &v8[12 * a2],
        (__int64)&v8[12 * v9 - 12],
        (__int64 *)&v21,
        (__int64)v8,
        v9,
        v9);
      goto LABEL_7;
    }
LABEL_17:
    _invalid_parameter_noinfo_noreturn();
  }
  v12 = 12 * a2;
LABEL_7:
  a1[1] = (char *)a1[1] + 12;
  return &v8[v12];
}
