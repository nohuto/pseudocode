/*
 * XREFs of ?Initialize@CControlPanelIconWorkItem@@QEAAJPEAUIUnknown@@@Z @ 0x1801CEEA0
 * Callers:
 *     ?_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCControlPanelItem@@_N@Z @ 0x18051E110 (-_StartIconWorkerThread@CControlPanelCategoryModuleInner@@AEAAJPEAVElement@DirectUI@@PEAVCContro.c)
 * Callees:
 *     <none>
 */

int __fastcall CControlPanelIconWorkItem::Initialize(void **this, struct IUnknown *a2)
{
  DirectUI::Element *v3; // rcx
  int result; // eax

  IUnknown_QueryService(a2, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, this + 13);
  v3 = (DirectUI::Element *)this[9];
  result = 0;
  if ( v3 )
    return DirectUI::Element::AddListener(
             v3,
             (struct DirectUI::IElementListener *)((unsigned __int64)(this + 8) & -(__int64)(this != 0LL)));
  return result;
}
