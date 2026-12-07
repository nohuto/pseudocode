/*
 * XREFs of ?_CreateSplitButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 * Callers:
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z
 * Callees:
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?Create@CSplitButton@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@H@Z
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z
 *     __security_check_cookie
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
  __int64 v14; // rdx
  IUnknown *v15; // rcx
  struct DirectUI::Element *v17; // [rsp+30h] [rbp-78h] BYREF
  struct DirectUI::DUIXmlParser *v18; // [rsp+38h] [rbp-70h] BYREF
  struct _ITEMID_CHILD *v19; // [rsp+40h] [rbp-68h]
  _BYTE v20[8]; // [rsp+48h] [rbp-60h] BYREF

  v8 = 0LL;
  v19 = a3;
  *a7 = 0LL;
  v11 = a4[1].Data1 & 2;
  CommandElementParser = CCommandModuleInner::_GetCommandElementParser(
                           (CCommandModuleInner *)this,
                           44 - (unsigned int)(v11 != 0),
                           &v18);
  if ( CommandElementParser >= 0 )
  {
    CommandElementParser = CSplitButton::Create(a5, 0LL, &v17, v11);
    if ( CommandElementParser >= 0 )
    {
      v13 = v17;
      CommandElementParser = DirectUI::DUIXmlParser::CreateElement(
                               (__int64)v18,
                               (__int64)L"CommandElement",
                               (__int64)v17,
                               0LL,
                               0LL,
                               (__int64)v20);
      if ( CommandElementParser >= 0 )
      {
        v15 = (IUnknown *)((char *)v13 + 200);
        if ( !v13 )
        {
          v15 = 0LL;
        }
        IUnknown_SetSite(v15, this[27]);
        CommandElementParser = CSplitButton::SetItem(
                                 v13,
                                 a2,
                                 (const ITEMIDLIST *)v19,
                                 a4,
                                 (IUnknown *)((unsigned __int64)&this[36][2] & -(__int64)(this[36] != 0LL)));
        if ( CommandElementParser >= 0 )
        {
          *a7 = v13;
          return (unsigned int)CommandElementParser;
        }
        if ( v13 )
        {
          v8 = (IUnknown *)((char *)v13 + 200);
        }
        IUnknown_SetSite(v8, 0LL);
      }
      LOBYTE(v14) = 1;
      DirectUI::Element::Destroy((__int64)v13, v14);
    }
  }
  return (unsigned int)CommandElementParser;
}
