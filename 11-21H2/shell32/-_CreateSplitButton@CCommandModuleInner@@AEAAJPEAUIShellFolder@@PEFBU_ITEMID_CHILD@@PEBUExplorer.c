/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1803D1A48
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x1803D1770 (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z @ 0x1803CFF84 (-Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1803D12D0 (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1803D21E8 (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 */

__int64 __fastcall CCommandModuleInner::_CreateSplitButton(
        IUnknown **this,
        IUnknown *a2,
        const struct _ITEMID_CHILD *a3,
        struct _GUID *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  IUnknown *v8; // rbx
  int v11; // edi
  int CommandElementParser; // esi
  CSplitButton *v13; // rdi
  IUnknown *v14; // rcx
  struct DirectUI::Element *v16; // [rsp+30h] [rbp-78h] BYREF
  struct DirectUI::DUIXmlParser *v17; // [rsp+38h] [rbp-70h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+40h] [rbp-68h]
  struct DirectUI::Element *v19; // [rsp+48h] [rbp-60h] BYREF

  v8 = 0LL;
  v18 = a3;
  *a7 = 0LL;
  v11 = a4[1].Data1 & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v17);
  if ( CommandElementParser >= 0 )
  {
    CommandElementParser = CSplitButton::Create(a5, 0LL, &v16, v11);
    if ( CommandElementParser >= 0 )
    {
      v13 = v16;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(v17, L"CommandElement", v16, 0LL, 0LL, &v19);
      if ( CommandElementParser >= 0 )
      {
        v14 = (IUnknown *)((char *)v13 + 200);
        if ( !v13 )
          v14 = 0LL;
        IUnknown_SetSite(v14, this[27]);
        CommandElementParser = CSplitButton::SetItem(
                                 v13,
                                 a2,
                                 (const ITEMIDLIST *)v18,
                                 a4,
                                 (IUnknown *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
        if ( CommandElementParser >= 0 )
        {
          *a7 = v13;
          return (unsigned int)CommandElementParser;
        }
        if ( v13 )
          v8 = (IUnknown *)((char *)v13 + 200);
        IUnknown_SetSite(v8, 0LL);
      }
      DirectUI::Element::Destroy(v13, 1);
    }
  }
  return (unsigned int)CommandElementParser;
}
