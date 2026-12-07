/*
 * XREFs of ?reserve_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUSurfaceDescription@CRenderingTechniqueFragment@@_K0@Z
 * Callers:
 *     ?insert@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@2@V?$basic_iterator@$$CBUSurfaceDescription@CRenderingTechniqueFragment@@@2@_KAEBUSurfaceDescription@CRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$move_backward_uninitialized@V?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@detail@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@detail@@YAXV?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@0@0V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

char *__fastcall detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::reserve_region(
        const void **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  char *v5; // rdx
  detail::liberal_expansion_policy *v7; // rcx
  char *v9; // rsi
  __int64 v10; // rdi
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rsi
  char *v18; // rdi
  void *v19; // rcx
  bool v20; // zf
  char *v21; // rcx
  __int128 v22; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v23; // [rsp+30h] [rbp-30h]
  __int128 v24; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-10h]
  __int64 v26; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+50h] BYREF

  v3 = (__int64)a1[1];
  v5 = (char *)a1[2];
  v7 = (detail::liberal_expansion_policy *)0xAAAAAAAAAAAAAAABLL;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)&v5[-v3] >> 2) < a3 )
  {
    v15 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - (__int64)*a1) >> 2);
    v16 = v15 + a3;
    if ( v15 + a3 < v15 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v17 = detail::liberal_expansion_policy::expand(v7, (_QWORD)v7 * ((v5 - (_BYTE *)*a1) >> 2), v16);
    v18 = (char *)operator new(saturated_mul(v17, 0xCuLL));
    std::move<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
      (__int64)&v24,
      *a1,
      (__int64)a1[1],
      (__int64 *)&v22,
      (__int64)v18,
      v15,
      0LL);
    v19 = (void *)*a1;
    v20 = *a1 == a1 + 3;
    *a1 = v18;
    if ( v20 )
    {
      v19 = 0LL;
    }
    operator delete(v19);
    v21 = (char *)*a1;
    v3 = (__int64)*a1 + 12 * v15;
    a1[1] = (const void *)v3;
    a1[2] = &v21[12 * v17];
  }
  v9 = (char *)*a1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((v3 - (__int64)*a1) >> 2);
  v11 = v10 - a2;
  if ( a3 && (!((char *)*a1 + 4 * ((v3 - (__int64)*a1) >> 2)) || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_19;
  }
  *(_QWORD *)&v22 = (char *)*a1 + 4 * ((v3 - (__int64)*a1) >> 2);
  v26 = v3;
  *((_QWORD *)&v22 + 1) = a3;
  v12 = v10 - a2;
  v23 = a3;
  if ( a3 < v11 )
  {
    v12 = a3;
  }
  v24 = v22;
  v25 = a3;
  v27 = v3 - 12 * v12;
  detail::move_backward_uninitialized<detail::basic_iterator<CRenderingTechniqueFragment::SurfaceDescription>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
    &v27,
    &v26,
    (__int64 *)&v24);
  if ( v11 > a3 )
  {
    if ( !v10 || v9 && v10 >= 0 )
    {
      v13 = 12 * a2;
      std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
        (__int64)&v24,
        &v9[12 * a2],
        (__int64)&v9[12 * (v10 - a3)],
        (__int64 *)&v22,
        (__int64)v9,
        v10,
        v10);
      goto LABEL_9;
    }
LABEL_19:
    _invalid_parameter_noinfo_noreturn();
  }
  v13 = 12 * a2;
LABEL_9:
  a1[1] = (char *)a1[1] + 12 * a3;
  return &v9[v13];
}
