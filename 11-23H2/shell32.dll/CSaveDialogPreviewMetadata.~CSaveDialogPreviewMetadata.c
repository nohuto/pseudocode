/*
 * XREFs of ??1CSaveDialogPreviewMetadata@@MEAA@XZ
 * Callers:
 *     ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 */

void __fastcall CSaveDialogPreviewMetadata::~CSaveDialogPreviewMetadata(CSaveDialogPreviewMetadata *this)
{
  *(_QWORD *)this = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CControlPanelCategoryModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
