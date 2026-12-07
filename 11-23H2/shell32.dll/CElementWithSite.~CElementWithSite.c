/*
 * XREFs of ??1CElementWithSite@@MEAA@XZ
 * Callers:
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ
 *     ??1CBarrierPage@@MEAA@XZ
 *     ??1CCommandModule@@UEAA@XZ
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??1CControlPanelCategoryModule@@MEAA@XZ
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ
 *     ??1CControlPanelNavModule@@MEAA@XZ
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ
 *     ??1CControlPanelPage@@UEAA@XZ
 *     ??1CDetailsContainer@@UEAA@XZ
 *     ??1CInfoBarHostModule@@UEAA@XZ
 *     ??1CInfoBarHostModuleInner@@UEAA@XZ
 *     ??1CInfoPane@@UEAA@XZ
 *     ??1CInfoPaneInner@@MEAA@XZ
 *     ??1CPreviewMetadata@@MEAA@XZ
 *     ??1CPreviewMetadataInner@@MEAA@XZ
 *     ??1CPreviewThumbnailInner@@MEAA@XZ
 *     ??1CPreviewTitleArea@@MEAA@XZ
 *     ??1CPreviewTitleAreaInner@@MEAA@XZ
 *     ??1CProperTreeModule@@UEAA@XZ
 *     ??1CReadingPaneModuleInner@@MEAA@XZ
 *     ??1CSaveDialogPreviewMetadata@@MEAA@XZ
 *     ??1CSearchPageText@@EEAA@XZ
 *     ??1CSplitButton@@UEAA@XZ
 *     ??1CStatusBarModuleInner@@UEAA@XZ
 *     ??1CXElementModuleInner@@MEAA@XZ
 *     ??1ViewControl@@UEAA@XZ
 *     ??_ECAppControlsModule@@UEAAPEAXI@Z
 *     ??_ECElementWithSite@@MEAAPEAXI@Z
 *     ??_ECNavigateButton@@UEAAPEAXI@Z
 *     ??_ECTemplateBackground@@UEAAPEAXI@Z
 *     ??_GCControlPanelPage@@UEAAPEAXI@Z
 *     ??_GCDUISizerElement@@UEAAPEAXI@Z
 *     ??_GCPreviewBackground@@UEAAPEAXI@Z
 *     ??_GCPreviewThumbnail@@UEAAPEAXI@Z
 *     ??_GCProperTreeModuleInner@@UEAAPEAXI@Z
 *     ??_GCStatusBarModule@@UEAAPEAXI@Z
 *     ??_GCXElementModule@@UEAAPEAXI@Z
 *     _CDetailsContainer::CDetailsContainer_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CElementWithSite::~CElementWithSite(CElementWithSite *this)
{
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CPreviewBackground::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element();
}
