/*
 * XREFs of ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180519D38
 * Callers:
 *     ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z @ 0x18051A250 (--_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18047D7BC (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18047D7E0 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18047F0CC (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 *     ??1CControlPanelTypeAhead@@QEAA@XZ @ 0x1805BD2EC (--1CControlPanelTypeAhead@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rcx
  DirectUI::DUIXmlParser *v5; // rcx
  DirectUI::DUIXmlParser *v6; // rcx
  CControlPanelItemListBase *v7; // rcx

  *(_QWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 32) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  v2 = (CControlPanelCategoryModuleInner *)((char *)this + 264);
  *((_QWORD *)this + 33) = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 52);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, v2);
    *((_QWORD *)this + 52) = 0LL;
  }
  DestroyWindow(*((HWND *)this + 49));
  v4 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *((_QWORD *)this + 39) = 0LL;
  }
  v6 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 40);
  if ( v6 )
  {
    DirectUI::DUIXmlParser::Destroy(v6);
    *((_QWORD *)this + 40) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 51));
  *((_QWORD *)this + 41) = 0LL;
  DestroyIcon(*((HICON *)this + 42));
  *((_QWORD *)this + 42) = 0LL;
  DestroyIcon(*((HICON *)this + 43));
  *((_QWORD *)this + 43) = 0LL;
  Str_SetPtrW((LPWSTR *)this + 45, 0LL);
  SafeRelease<CControlPanelAppletList>((CControlPanelItemListBase **)this + 34);
  v7 = (CControlPanelItemListBase *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0LL;
  if ( v7 )
    CControlPanelItemListBase::Release(v7);
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 36);
  CControlPanelTypeAhead::~CControlPanelTypeAhead((CControlPanelCategoryModuleInner *)((char *)this + 432));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 47);
  CoTaskMemFree(*((LPVOID *)this + 46));
  CElementWithSite::~CElementWithSite(this);
}
