/*
 * XREFs of ??1CSaveDialogPreviewMetadata@@MEAA@XZ @ 0x1804809CC
 * Callers:
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x180480A50 (--_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSaveDialogPreviewMetadata::~CSaveDialogPreviewMetadata(CSaveDialogPreviewMetadata *this)
{
  *(_QWORD *)this = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSaveDialogPreviewMetadata::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSaveDialogPreviewMetadata::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
