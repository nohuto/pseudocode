/*
 * XREFs of ?get_Description@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801353D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::get_Description(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING *a2,
        HSTRING *a3)
{
  const wchar_t *v3; // rcx

  v3 = L"SystemSettings_Personalize_LockScreenSlideshowSource_CloudBrandNameDescription";
  if ( !byte_180388404 )
    v3 = L"SystemSettings_Personalize_LockScreenSlideshowSourceDescription";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v3, a2, a3);
}
