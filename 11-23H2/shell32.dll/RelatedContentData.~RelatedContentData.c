/*
 * XREFs of ??1RelatedContentData@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$34
 *     _IsPublisherSignatureValidForType_::_1_::dtor$2
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall RelatedContentData::~RelatedContentData(RelatedContentData *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
