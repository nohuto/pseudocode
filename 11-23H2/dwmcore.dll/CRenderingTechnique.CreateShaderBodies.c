/*
 * XREFs of ?CreateShaderBodies@CRenderingTechnique@@QEAAJXZ
 * Callers:
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAA?A_T$$QEAUFragmentStackEntry@CFragmentIterator@@@Z
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?CreateEffectShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 *     ?CreateMaskShaderBody@CRenderingTechniqueFragment@@AEAAJAEBV?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@AEBV?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@3@PEBVCBrushRenderingGraph@@@Z
 *     ?erase@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@2@V?$basic_iterator@$$CBUSurfaceDescription@CRenderingTechniqueFragment@@@2@0@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?insert@?$vector_facade@USurfaceDescription@CRenderingTechniqueFragment@@V?$buffer_impl@USurfaceDescription@CRenderingTechniqueFragment@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@USurfaceDescription@CRenderingTechniqueFragment@@@2@V?$basic_iterator@$$CBUSurfaceDescription@CRenderingTechniqueFragment@@@2@_KAEBUSurfaceDescription@CRenderingTechniqueFragment@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveNext@CFragmentIterator@@QEAAXXZ
 *     ?reserve_region@?$vector_facade@PEBVCRenderingTechniqueFragment@@V?$buffer_impl@PEBVCRenderingTechniqueFragment@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAPEBVCRenderingTechniqueFragment@@_K0@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRenderingTechnique::CreateShaderBodies(CRenderingTechnique *this)
{
  DWORD v2; // esi
  __int64 v3; // rax
  unsigned int i; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  int v9; // r8d
  void *v10; // rcx
  _QWORD *v11; // rdi
  signed __int32 v12; // eax
  __int64 v13; // rcx
  DWORD v14; // ebx
  _BYTE *v15; // rcx
  __int64 v16; // rax
  _BYTE *v17; // rcx
  __int64 v18; // r8
  signed __int32 v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  _BYTE *v23; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  _BYTE *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+58h] [rbp-A8h] BYREF
  char *v28; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v29; // [rsp+78h] [rbp-88h]
  char *v30; // [rsp+80h] [rbp-80h]
  _BYTE v31[48]; // [rsp+88h] [rbp-78h] BYREF
  char v32; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v33; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE *v34; // [rsp+C8h] [rbp-38h]
  __int64 *v35; // [rsp+D0h] [rbp-30h]
  _BYTE v36[128]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v37; // [rsp+158h] [rbp+58h] BYREF

  v28 = v31;
  v2 = 0;
  v29 = v31;
  v30 = &v32;
  v3 = *((unsigned int *)this + 19);
  *(_QWORD *)&v27 = 0LL;
  DWORD2(v27) = 0;
  v23 = v31;
  if ( v3 )
  {
    detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::insert(
      (const void **)&v28,
      &v26,
      &v23,
      (unsigned int)v3,
      (__int64)&v27);
  }
  else
  {
    v26 = v31;
    detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::erase(
      (__int64 *)&v28,
      &v27,
      &v26,
      &v23);
  }
  for ( i = 0; i < *((_DWORD *)this + 19); v8[v7 + 2] = v9 )
  {
    v5 = i++;
    v6 = 44 * v5;
    v7 = 3 * v5;
    v8 = v28;
    v9 = *(_DWORD *)((char *)this + v6 + 92);
    *(_QWORD *)&v28[4 * v7] = *(_QWORD *)((char *)this + v6 + 84);
  }
  v25 = 0LL;
  v33 = v36;
  DWORD2(v27) = 0;
  v34 = v36;
  v35 = &v37;
  *(_QWORD *)&v27 = *((_QWORD *)this + 1);
  v24 = 0LL;
  std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
    (__int64)&v24,
    &v27);
  CFragmentIterator::FindFirst((CFragmentIterator *)&v24);
  while ( 1 )
  {
    v10 = (void *)v24;
    if ( !((__int64)(*((_QWORD *)&v24 + 1) - v24) >> 4) )
    {
      break;
    }
    v11 = *(_QWORD **)(*((_QWORD *)&v24 + 1) - 16LL);
    if ( *v11 )
    {
      v12 = CRenderingTechniqueFragment::CreateEffectShaderBody(v11, &v33, &v28);
      v14 = v12;
      v2 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x1D9u, 0LL);
        goto LABEL_25;
      }
    }
    else
    {
      v20 = CRenderingTechniqueFragment::CreateMaskShaderBody((__int64)v11, &v33, &v28);
      v14 = v20;
      v2 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v21, 0LL, 0, v20, 0x1DEu, 0LL);
LABEL_25:
        MilInstrumentationCheckHR_MaybeFailFast(v22, 0LL, 0, v14, 0x12Bu, 0LL);
        v10 = (void *)v24;
        break;
      }
    }
    v2 = v14;
    *(_QWORD *)detail::vector_facade<CRenderingTechniqueFragment const *,detail::buffer_impl<CRenderingTechniqueFragment const *,16,1,detail::liberal_expansion_policy>>::reserve_region(
                 (__int64 *)&v33,
                 (v34 - (_BYTE *)v33) >> 3) = v11;
    CFragmentIterator::MoveNext((CFragmentIterator *)&v24);
  }
  if ( v10 )
  {
    std::_Deallocate<16,0>(v10, (v25 - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF0uLL);
    v25 = 0LL;
    v24 = 0LL;
  }
  v15 = v33;
  v16 = (v34 - (_BYTE *)v33) >> 3;
  if ( v16 )
  {
    v34 -= 8 * v16;
  }
  v33 = 0LL;
  if ( v15 == v36 )
  {
    v15 = 0LL;
  }
  operator delete(v15);
  v17 = v28;
  v18 = 0xAAAAAAAAAAAAAAABuLL * ((v29 - v28) >> 2);
  if ( v18 )
  {
    detail::vector_facade<CRenderingTechniqueFragment::SurfaceDescription,detail::buffer_impl<CRenderingTechniqueFragment::SurfaceDescription,4,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v28,
      0LL,
      v18);
    v17 = v28;
  }
  v28 = 0LL;
  if ( v17 == v31 )
  {
    v17 = 0LL;
  }
  operator delete(v17);
  return v2;
}
