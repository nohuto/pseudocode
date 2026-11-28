/*
 * XREFs of ?DestroyDUIDetailsPane@CDetailsContainer@@AEAAXXZ @ 0x1805302E4
 * Callers:
 *     ?InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ @ 0x180530480 (-InitDetailsPaneHWNDHost@CDetailsContainer@@AEAAJXZ.c)
 * Callees:
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x18001B010 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z @ 0x1800408C4 (-GetUnknownFromElement@CElementWithIUnknown@@SAPEAUIUnknown@@PEAVElement@DirectUI@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall CDetailsContainer::DestroyDUIDetailsPane(CDetailsContainer *this)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v4; // rbx
  IUnknown *UnknownFromElement; // rax
  HRESULT v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = StrToID(L"BackgroundClear");
  Descendent = DirectUI::Element::FindDescendent(this, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    DUI_WalkIUnknownElements(Descendent, (void (__fastcall *)(char *, __int64))DUI_SendNavigateAwayToUnknown, 0LL);
    DUI_WalkIUnknownElements(v4, (void (__fastcall *)(char *, __int64))DUI_SetSiteOnUnknown, 0LL);
    DUI_WalkIUnknownElements(
      v4,
      (void (__fastcall *)(char *, __int64))lambda_f36e1629c1567a537068204bb467cfb6_::_lambda_invoker_cdecl_,
      0LL);
    UnknownFromElement = CElementWithIUnknown::GetUnknownFromElement(v4);
    if ( UnknownFromElement )
    {
      v6 = IUnknown_SetSite(UnknownFromElement, 0LL);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x81,
          (int)"shell\\shell32\\detailscontainer.cpp",
          (const char *)(unsigned int)v6);
    }
    v7 = DirectUI::Element::DestroyAll(v4, 1);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x84,
        (int)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v7);
    v8 = DirectUI::Element::Destroy(v4, 1);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x85,
        (int)"shell\\shell32\\detailscontainer.cpp",
        (const char *)(unsigned int)v8);
  }
}
