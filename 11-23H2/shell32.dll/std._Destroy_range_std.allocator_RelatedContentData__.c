/*
 * XREFs of ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAURelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@YAPEAURelatedContentData@@QEAU1@0PEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@AEAAXQEAURelatedContentData@@_K1@Z
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()
 *     _std::vector_RelatedContentData_std::allocator_RelatedContentData___::_Emplace_reallocate_RelatedContentData_const_&__::_1_::catch$0
 * Callees:
 *     ??1RelatedContentData@@QEAA@XZ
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
