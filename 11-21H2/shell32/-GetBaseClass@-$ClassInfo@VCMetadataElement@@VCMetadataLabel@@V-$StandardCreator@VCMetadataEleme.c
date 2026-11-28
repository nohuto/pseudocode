/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VCMetadataElement@@VCMetadataLabel@@V?$StandardCreator@VCMetadataElement@@@DirectUI@@@DirectUI@@UEBAPEAUIClassInfo@2@XZ @ 0x1800EF010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *DirectUI::ClassInfo<CMetadataElement,CMetadataLabel,DirectUI::StandardCreator<CMetadataElement>>::GetBaseClass()
{
  return CMetadataLabel::Class;
}
