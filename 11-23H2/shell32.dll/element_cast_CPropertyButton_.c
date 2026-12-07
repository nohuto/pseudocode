/*
 * XREFs of ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$IsSubclassOf@VCPropertyButton@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<CPropertyButton>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CPropertyButton>(a1) )
  {
    return a1;
  }
  return v1;
}
