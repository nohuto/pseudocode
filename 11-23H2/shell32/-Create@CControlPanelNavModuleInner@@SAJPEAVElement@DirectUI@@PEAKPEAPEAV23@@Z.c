/*
 * XREFs of ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1804155E8
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180259E50 (-CreateInstance@-$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V-$StandardCreator@.c)
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180415124 (--$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1-g_szControlPanelNavModuleI.c)
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180415038 (--$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PE.c)
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ @ 0x180415C08 (-Load@CControlPanelNavModuleInner@@QEAAJXZ.c)
 */

__int64 __fastcall CControlPanelNavModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  DirectUI::Element *v5; // rbx
  unsigned __int16 v6; // ax
  DirectUI::Element *Descendent; // rax

  v4 = FrameModule_CreateImpl<CControlPanelNavModuleInner,0,0,1>(a1, a2, a3);
  if ( v4 < 0 )
    return (unsigned int)v4;
  v4 = CControlPanelNavModuleInner::Load(*a3);
  if ( v4 < 0 )
  {
LABEL_7:
    DirectUI::Element::Destroy(*a3, 0);
    *a3 = 0LL;
    return (unsigned int)v4;
  }
  v5 = *a3;
  v6 = StrToID(L"NavPanel");
  Descendent = DirectUI::Element::FindDescendent(v5, v6);
  if ( !Descendent )
  {
    v4 = -2147467259;
    goto LABEL_7;
  }
  v4 = DirectUI::Element::SetAccRole(Descendent, 16);
  if ( v4 < 0 )
    goto LABEL_7;
  return (unsigned int)v4;
}
