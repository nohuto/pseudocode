/*
 * XREFs of ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z
 * Callers:
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?DUI_SetElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall DUI_SetDescendentElementFontSizeForScaleFactor(
        struct DirectUI::Element *a1,
        const unsigned __int16 *a2,
        double a3)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = StrToID((__int64)a2);
  Descendent = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)a1, v4);
  if ( !Descendent )
  {
    v6 = -2147023728;
    v7 = 99LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = DUI_SetElementFontSizeForScaleFactor(Descendent, a3);
  if ( v6 < 0 )
  {
    v7 = 100LL;
    goto LABEL_3;
  }
  return 0LL;
}
