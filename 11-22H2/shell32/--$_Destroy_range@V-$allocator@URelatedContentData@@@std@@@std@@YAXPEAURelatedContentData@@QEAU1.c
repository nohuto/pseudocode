/*
 * XREFs of ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014DDE4
 * Callers:
 *     _std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const_&__::_1_::catch$0 @ 0x18014DF26 (_std--vector_RelatedContentData_std--allocator_RelatedContentData___--_Emplace_reallocate_Relate.c)
 *     ??$_Uninitialized_move@PEAURelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@YAPEAURelatedContentData@@QEAU1@0PEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014DF60 (--$_Uninitialized_move@PEAURelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@YAP.c)
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ @ 0x18014E904 (--1-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@AEAAXQEAURelatedContentData@@_K1@Z @ 0x18015096C (-_Change_array@-$vector@URelatedContentData@@V-$allocator@URelatedContentData@@@std@@@std@@AEAAX.c)
 *     _lambda_32377bb77ccf2491131196239c5ec494_::operator() @ 0x18015705C (_lambda_32377bb77ccf2491131196239c5ec494_--operator().c)
 * Callees:
 *     ??1RelatedContentData@@QEAA@XZ @ 0x18014E94C (--1RelatedContentData@@QEAA@XZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<RelatedContentData>>(
        RelatedContentData *this,
        RelatedContentData *a2)
{
  RelatedContentData *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      RelatedContentData::~RelatedContentData(v3);
      v3 = (RelatedContentData *)((char *)v3 + 64);
    }
    while ( v3 != a2 );
  }
}
