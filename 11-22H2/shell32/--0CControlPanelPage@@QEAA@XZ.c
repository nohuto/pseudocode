/*
 * XREFs of ??0CControlPanelPage@@QEAA@XZ @ 0x180415B30
 * Callers:
 *     ??0CControlPanelNavModuleInner@@QEAA@XZ @ 0x180415A54 (--0CControlPanelNavModuleInner@@QEAA@XZ.c)
 *     ??0CControlPanelCategoryModuleInner@@QEAA@XZ @ 0x180519B0C (--0CControlPanelCategoryModuleInner@@QEAA@XZ.c)
 * Callees:
 *     ??0CElementWithSite@@QEAA@XZ @ 0x18003D5E0 (--0CElementWithSite@@QEAA@XZ.c)
 */

CControlPanelPage *__fastcall CControlPanelPage::CControlPanelPage(CControlPanelPage *this)
{
  CElementWithSite::CElementWithSite(this);
  *(_QWORD *)this = &CControlPanelPage::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CNavigateButton::`vftable';
  *((_QWORD *)this + 28) = &CControlPanelPage::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
