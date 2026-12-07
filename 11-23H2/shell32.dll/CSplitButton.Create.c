/*
 * XREFs of ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z
 * Callers:
 *     ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 *     ?CreateInstance@?$ClassInfo@VCSplitButton@@VCElementWithSite@@V?$StandardCreator@VCSplitButton@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$CreateAndInit@VCSplitButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z
 */

__int64 __fastcall CSplitButton::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3,
        int a4)
{
  int v6; // edi

  v6 = DirectUI::CreateAndInit<CSplitButton,int>((__int64)a1, (__int64)a1, (__int64)a2, (__int64 *)a3);
  if ( v6 >= 0 )
  {
    DirectUI::Element::SetActive((__int64)*a3, 0LL);
    *((_DWORD *)*a3 + 58) = a4;
    DirectUI::Element::SetLayoutPos((__int64)*a3, 0LL);
  }
  return (unsigned int)v6;
}
