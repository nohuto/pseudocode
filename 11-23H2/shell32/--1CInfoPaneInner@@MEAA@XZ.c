/*
 * XREFs of ??1CInfoPaneInner@@MEAA@XZ @ 0x180066C7C
 * Callers:
 *     ??_GCInfoPaneInner@@MEAAPEAXI@Z @ 0x180066B00 (--_GCInfoPaneInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CInfoPaneInner::~CInfoPaneInner(CInfoPaneInner *this)
{
  *(_QWORD *)this = &CInfoPaneInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewTitleAreaInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewTitleAreaInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CInfoPaneInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CInfoPaneInner::`vftable'{for `IFrameShellViewClient'};
  CElementWithSite::~CElementWithSite(this);
}
