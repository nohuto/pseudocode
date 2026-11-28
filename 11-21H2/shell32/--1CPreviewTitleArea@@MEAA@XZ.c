/*
 * XREFs of ??1CPreviewTitleArea@@MEAA@XZ @ 0x18004D2B4
 * Callers:
 *     ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x18004D6C0 (--_GCPreviewTitleArea@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewTitleArea::~CPreviewTitleArea(CPreviewTitleArea *this)
{
  *(_QWORD *)this = &CPreviewTitleArea::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewTitleArea::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
