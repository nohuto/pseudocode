/*
 * XREFs of ??1RelatedContentData@@QEAA@XZ @ 0x18014F15C
 * Callers:
 *     ??$_Destroy_range@V?$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1@AEAV?$allocator@URelatedContentData@@@0@@Z @ 0x18014E5F4 (--$_Destroy_range@V-$allocator@URelatedContentData@@@std@@@std@@YAXPEAURelatedContentData@@QEAU1.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$2 @ 0x18033D030 (_IsPublisherSignatureValidForType_--_1_--dtor$2.c)
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1805FE898 (-GetSpotlightHotspotAttributes@@YA-AUSpotlightHotspotAttributes@@XZ.c)
 *     _GetSpotlightHotspotAttributes_::_1_::dtor$34 @ 0x1805FF26B (_GetSpotlightHotspotAttributes_--_1_--dtor$34.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180056670 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 */

void __fastcall RelatedContentData::~RelatedContentData(RelatedContentData *this)
{
  std::wstring::_Tidy_deallocate((_QWORD *)this + 4);
  std::wstring::_Tidy_deallocate(this);
}
