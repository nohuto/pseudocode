/*
 * XREFs of ??1CPreviewMetadata@@MEAA@XZ @ 0x180065F34
 * Callers:
 *     ??_ECPreviewMetadata@@MEAAPEAXI@Z @ 0x180065F00 (--_ECPreviewMetadata@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewMetadata::~CPreviewMetadata(CPreviewMetadata *this)
{
  *(_QWORD *)this = &CPreviewMetadata::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CPreviewMetadata::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
