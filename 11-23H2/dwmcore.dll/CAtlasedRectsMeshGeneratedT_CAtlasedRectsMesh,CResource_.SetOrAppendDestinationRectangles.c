/*
 * XREFs of ?SetOrAppendDestinationRectangles@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@AEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@_N@Z
 * Callers:
 *     ?AppendDestinationRectangles@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@QEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@@Z
 *     ?SetDestinationRectangles@?$CAtlasedRectsMeshGeneratedT@VCAtlasedRectsMesh@@VCResource@@@@QEAAJAEBV?$span@$$CBUMilRectF@@$0?0@gsl@@@Z
 * Callees:
 *     ??$insert@PEBUMilRectF@@$0A@@?$vector@UMilRectF@@V?$allocator@UMilRectF@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMilRectF@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMilRectF@@@std@@@std@@@1@PEBUMilRectF@@1@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CAtlasedRectsMeshGeneratedT<CAtlasedRectsMesh,CResource>::SetOrAppendDestinationRectangles(
        __int64 *a1,
        __int64 a2,
        char a3)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1 + 12;
  if ( !a3 )
  {
    v4[1] = *v4;
  }
  std::vector<MilRectF>::insert<MilRectF const *,0>(
    v4,
    &v7,
    (_BYTE *)a1[13],
    *(const void **)(a2 + 8),
    *(_QWORD *)(a2 + 8) + 16LL * *(_QWORD *)a2);
  v5 = *a1;
  *((_BYTE *)a1 + 136) = 1;
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v5 + 72))(a1, 0LL, 0LL);
  return 0LL;
}
