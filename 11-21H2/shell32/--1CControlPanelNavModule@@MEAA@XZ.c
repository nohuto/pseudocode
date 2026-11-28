/*
 * XREFs of ??1CControlPanelNavModule@@MEAA@XZ @ 0x180394E30
 * Callers:
 *     ??_GCControlPanelNavModule@@MEAAPEAXI@Z @ 0x1801F8870 (--_GCControlPanelNavModule@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CControlPanelNavModule::~CControlPanelNavModule(CControlPanelNavModule *this)
{
  *(_QWORD *)this = &CControlPanelNavModule::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CSaveDialogPreviewMetadata::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CSaveDialogPreviewMetadata::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CControlPanelNavModule::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
}
