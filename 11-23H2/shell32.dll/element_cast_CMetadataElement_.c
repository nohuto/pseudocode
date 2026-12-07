/*
 * XREFs of ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$IsSubclassOf@VCMetadataElement@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<CMetadataElement>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CMetadataElement>(a1) )
  {
    return a1;
  }
  return v1;
}
