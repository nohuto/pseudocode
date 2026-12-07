/*
 * XREFs of ??1CAPTURE_TAB_GROUP_MAP_ENTRY@CProjectionBorderManager@@QEAA@XZ
 * Callers:
 *     _CProjectionBorderManager::_AddTabGroupCaptureEntry_::_1_::dtor$2
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CProjectionBorderManager::CAPTURE_TAB_GROUP_MAP_ENTRY::~CAPTURE_TAB_GROUP_MAP_ENTRY(CBaseObject **this)
{
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 3);
  Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(this + 1);
}
