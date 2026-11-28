/*
 * XREFs of ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x1803CFF84
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSplitButton@@VCElementWithSite@@V?$StandardCreator@VCSplitButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801F8BA0 (-CreateInstance@-$ClassInfo@VCSplitButton@@VCElementWithSite@@V-$StandardCreator@VCSplitButton@@.c)
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1803D1A48 (-_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorer.c)
 * Callees:
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x1803CF854 (--$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 */

__int64 __fastcall CSplitButton::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3,
        int a4)
{
  int v6; // edi

  v6 = DirectUI::CreateAndInit<CSplitButton,int>((__int64)a1, a1, a2, a3);
  if ( v6 >= 0 )
  {
    DirectUI::Element::SetActive(*a3, 0);
    *((_DWORD *)*a3 + 58) = a4;
    DirectUI::Element::SetLayoutPos(*a3, 0);
  }
  return (unsigned int)v6;
}
