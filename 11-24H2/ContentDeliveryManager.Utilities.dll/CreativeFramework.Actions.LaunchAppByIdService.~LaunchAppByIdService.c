/*
 * XREFs of ??1LaunchAppByIdService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_EPublishSystemStateService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::LaunchAppByIdService::~LaunchAppByIdService(const void **this)
{
  std::wstring::_Tidy(this + 1, 1, 0LL);
  *this = &CreativeFramework::Actions::IActionService::`vftable';
}
