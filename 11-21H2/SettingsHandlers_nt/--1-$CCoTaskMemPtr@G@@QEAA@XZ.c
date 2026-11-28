/*
 * XREFs of ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18002C31C
 * Callers:
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$2 @ 0x18023E612 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$3 @ 0x180242D99 (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::SetValue_::_1_::dtor$4 @ 0x180242DAB (_SystemSettings--Personalization--CSlideshowSourceManager--SetValue_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$1 @ 0x180242DF3 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_180242DF3.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue_::_1_::dtor$2 @ 0x180242E05 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_SelectedFeedVa_ea_180242E05.c)
 *     _SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry_::_1_::dtor$3 @ 0x180244674 (_SystemSettings--Personalization--RetrieveImageSourceDirectoriesFromRegistry_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::InvokePickerCommon_::_1_::dtor$3 @ 0x180244686 (_SystemSettings--Personalization--InvokePickerCommon_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x180244956 (_SystemSettings--Personalization--CSlideshowSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _SystemSettings::StorageSenseHandlers::CAppPackageList::_EnumerateAppsByShellFolder_::_1_::dtor$3 @ 0x18024A8CD (_SystemSettings--StorageSenseHandlers--CAppPackageList--_EnumerateAppsByShellFolder_ea_18024A8CD.c)
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
