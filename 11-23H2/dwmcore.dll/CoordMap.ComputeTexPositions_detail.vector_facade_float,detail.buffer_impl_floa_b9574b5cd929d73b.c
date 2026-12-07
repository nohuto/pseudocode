/*
 * XREFs of ??$ComputeTexPositions@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@V12@@CoordMap@@QEBAXHV?$span@$$CBM$0?0@gsl@@0AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@1M@Z
 * Callers:
 *     ?EnumerateBrushes@CNineGridDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callees:
 *     ??$?0$0?0V?$vector_facade@URampPair@CoordMap@@V?$buffer_impl@URampPair@CoordMap@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@$0A@@?$span@URampPair@CoordMap@@$0?0@gsl@@QEAA@AEAV?$vector_facade@URampPair@CoordMap@@V?$buffer_impl@URampPair@CoordMap@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ??$?0UPrimitiveUVDesc@@$0?0$0?0$0A@@?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEAA@AEBV?$span@UPrimitiveUVDesc@@$0?0@1@@Z
 *     ??$ComputeTexPositionsWorker@V?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@CoordMap@@KAXV?$span@$$CBM$0?0@gsl@@V?$span@$$CBURampPair@CoordMap@@$0?0@2@AEAV?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@M@Z
 *     ??3@YAXPEAX@Z
 *     ?clear@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?clear@?$vector_facade@URampPair@CoordMap@@V?$buffer_impl@URampPair@CoordMap@@$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?GetRampValues@CoordMap@@AEBAXAEBV?$vector_facade@URampEntry@CoordMap@@V?$buffer_impl@URampEntry@CoordMap@@$09$00Vliberal_expansion_policy@detail@@@detail@@@detail@@HAEAV?$vector_facade@URampPair@CoordMap@@V?$buffer_impl@URampPair@CoordMap@@$05$00Vliberal_expansion_policy@detail@@@detail@@@3@@Z
 *     ?reserve@?$vector_facade@MV?$buffer_impl@M$05$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_K@Z
 *     __security_check_cookie
 */

void __fastcall CoordMap::ComputeTexPositions<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>,detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        unsigned int *a4,
        __int64 *a5,
        __int64 *a6,
        float a7)
{
  unsigned int *v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  void *v20; // rcx
  bool v21; // zf
  __int128 v22; // [rsp+20h] [rbp-91h] BYREF
  __int128 v23; // [rsp+30h] [rbp-81h] BYREF
  _QWORD v24[2]; // [rsp+40h] [rbp-71h] BYREF
  _QWORD v25[2]; // [rsp+50h] [rbp-61h] BYREF
  __int64 v26[3]; // [rsp+60h] [rbp-51h] BYREF
  _BYTE v27[72]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v28; // [rsp+C0h] [rbp+Fh] BYREF

  v26[0] = (__int64)v27;
  v26[1] = (__int64)v27;
  v26[2] = (__int64)&v28;
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::clear(a5);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::clear(a6);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::reserve(a5, *v10);
  detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>::reserve(a6, *a4);
  CoordMap::GetRampValues(v11, a1, v12, v26);
  v13 = (__int64 *)gsl::span<CoordMap::RampPair,-1>::span<CoordMap::RampPair,-1>((gsl::details *)v24, v26);
  v14 = gsl::span<PrimitiveUVDesc const,-1>::span<PrimitiveUVDesc const,-1>(v25, v13);
  v23 = *a3;
  v22 = *(_OWORD *)v14;
  CoordMap::ComputeTexPositionsWorker<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
    (unsigned __int64 *)&v23,
    (unsigned __int64 *)&v22,
    a5,
    a7,
    v22);
  CoordMap::GetRampValues(v15, a1 + 23, v16, v26);
  v17 = (__int64 *)gsl::span<CoordMap::RampPair,-1>::span<CoordMap::RampPair,-1>((gsl::details *)v25, v26);
  v18 = gsl::span<PrimitiveUVDesc const,-1>::span<PrimitiveUVDesc const,-1>(v24, v17);
  v22 = *(_OWORD *)a4;
  v23 = *(_OWORD *)v18;
  CoordMap::ComputeTexPositionsWorker<detail::vector_facade<float,detail::buffer_impl<float,6,1,detail::liberal_expansion_policy>>>(
    (unsigned __int64 *)&v22,
    (unsigned __int64 *)&v23,
    a6,
    a7,
    v22);
  detail::vector_facade<CoordMap::RampPair,detail::buffer_impl<CoordMap::RampPair,6,1,detail::liberal_expansion_policy>>::clear(
    v26,
    v19);
  v20 = (void *)v26[0];
  v21 = v26[0] == (_QWORD)v27;
  v26[0] = 0LL;
  if ( v21 )
  {
    v20 = 0LL;
  }
  operator delete(v20);
}
