/*
 * XREFs of ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 * Callers:
 *     ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CControlPanelTypeAhead@@QEAA@XZ
 *     ??1CElementWithSite@@MEAA@XZ
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Str_SetPtrW
 */

// Hidden C++ exception states: #wind=1
void __fastcall CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  char *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  CControlPanelItemListBase *v7; // rcx

  *(_QWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 32) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  v2 = (char *)this + 264;
  *((_QWORD *)this + 33) = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  v3 = *((_QWORD *)this + 52);
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, (__int64)v2);
    *((_QWORD *)this + 52) = 0LL;
  }
  DestroyWindow(*((HWND *)this + 49));
  v4 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *((_QWORD *)this + 39);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *((_QWORD *)this + 39) = 0LL;
  }
  v6 = *((_QWORD *)this + 40);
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
  {
    CControlPanelItemListBase::Release(v7);
  }
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 36);
  CControlPanelTypeAhead::~CControlPanelTypeAhead((struct _DSA **)this + 54);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)this + 47);
  CoTaskMemFree(*((LPVOID *)this + 46));
  CElementWithSite::~CElementWithSite(this);
}
