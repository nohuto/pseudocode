/*
 * XREFs of ??1CPreviewTitleArea@@MEAA@XZ
 * Callers:
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 */

void __fastcall CPreviewTitleArea::~CPreviewTitleArea(CPreviewTitleArea *this)
{
  *(_QWORD *)this = &CPreviewTitleArea::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewTitleArea::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
