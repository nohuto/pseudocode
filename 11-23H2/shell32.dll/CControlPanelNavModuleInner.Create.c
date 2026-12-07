/*
 * XREFs of ?Create@CControlPanelNavModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCControlPanelNavModuleInner@@$1?g_szControlPanelNavModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCControlPanelNavModuleInner@@VCElementWithSite@@V?$StandardCreator@VCControlPanelNavModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCControlPanelNavModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Load@CControlPanelNavModuleInner@@QEAAJXZ
 */

__int64 __fastcall CControlPanelNavModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  unsigned __int16 v9; // ax
  __int64 Descendent; // rax

  v5 = FrameModule_CreateImpl<CControlPanelNavModuleInner,0,0,1>((__int64)a1, (__int64)a2, (__int64 *)a3);
  if ( v5 < 0 )
  {
    return (unsigned int)v5;
  }
  v5 = CControlPanelNavModuleInner::Load((struct DirectUI::DUIXmlParser **)*a3, v4, v6, v7);
  if ( v5 < 0 )
  {
LABEL_7:
    DirectUI::Element::Destroy((__int64)*a3, 0LL);
    *a3 = 0LL;
    return (unsigned int)v5;
  }
  v8 = (__int64)*a3;
  v9 = StrToID((__int64)L"NavPanel");
  Descendent = DirectUI::Element::FindDescendent(v8, v9);
  if ( !Descendent )
  {
    v5 = -2147467259;
    goto LABEL_7;
  }
  v5 = DirectUI::Element::SetAccRole(Descendent, 16LL);
  if ( v5 < 0 )
  {
    goto LABEL_7;
  }
  return (unsigned int)v5;
}
