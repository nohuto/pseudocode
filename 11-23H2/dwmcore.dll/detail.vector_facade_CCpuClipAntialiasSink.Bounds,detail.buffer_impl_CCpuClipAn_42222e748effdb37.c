/*
 * XREFs of ?reserve_region@?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUBounds@CCpuClipAntialiasSink@@_K0@Z
 * Callers:
 *     ?ProcessRenderCommands_OverlapPass@CCpuClipAntialiasSinkContext@@AEBAXIPEAV?$list@USinkRenderCommand@CCpuClipAntialiasSinkContext@@V?$allocator@USinkRenderCommand@CCpuClipAntialiasSinkContext@@@std@@@std@@PEAV?$vector_facade@UBounds@CCpuClipAntialiasSink@@V?$buffer_impl@UBounds@CCpuClipAntialiasSink@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@std@@V?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@stdext@@V?$move_iterator@PEAUSurfaceDescription@CRenderingTechniqueFragment@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<CCpuClipAntialiasSink::Bounds,detail::buffer_impl<CCpuClipAntialiasSink::Bounds,4,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // r10
  __int64 v12; // rdi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  LPVOID v17; // rbx
  void *v18; // rcx
  bool v19; // zf
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v23[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = a1[1];
  v4 = a1[2];
  if ( !(0xAAAAAAAAAAAAAAABuLL * ((v4 - v2) >> 2)) )
  {
    v14 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 2);
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v16 = detail::liberal_expansion_policy::expand(
            (detail::liberal_expansion_policy *)a1,
            0xAAAAAAAAAAAAAAABuLL * ((v4 - *a1) >> 2),
            v15);
    v17 = operator new(saturated_mul(v16, 0xCuLL));
    std::move<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
      (__int64)v23,
      (const void *)*a1,
      a1[1],
      &v22,
      (__int64)v17,
      v14,
      0LL);
    v18 = (void *)*a1;
    v19 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v17;
    if ( v19 )
    {
      v18 = 0LL;
    }
    operator delete(v18);
    v20 = *a1;
    v2 = *a1 + 12 * v14;
    a1[1] = v2;
    a1[2] = v20 + 12 * v16;
  }
  v6 = *a1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 2);
  v8 = v7 - a2;
  v9 = *a1 + 4 * ((v2 - *a1) >> 2);
  if ( !v9 )
  {
    goto LABEL_15;
  }
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((v2 - *a1) >> 2) - a2;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v11 = v2 - 12 * v10;
  if ( v2 != v11 )
  {
    v21 = v2 - 12;
    *(_QWORD *)v9 = *(_QWORD *)v21;
    *(_DWORD *)(v9 + 8) = *(_DWORD *)(v21 + 8);
    if ( v21 != v11 )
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
    v12 = 12 * a2;
    std::move_backward<std::move_iterator<CRenderingTechniqueFragment::SurfaceDescription *>,stdext::checked_array_iterator<CRenderingTechniqueFragment::SurfaceDescription *>>(
      (__int64)v23,
      (const void *)(12 * a2 + v6),
      v6 + 12 * (v7 - 1),
      &v22,
      v6,
      v7,
      v7);
  }
  else
  {
    v12 = 12 * a2;
  }
  a1[1] += 12LL;
  return v12 + v6;
}
