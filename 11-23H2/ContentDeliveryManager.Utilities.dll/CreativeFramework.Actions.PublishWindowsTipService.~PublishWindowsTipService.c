/*
 * XREFs of ??1PublishWindowsTipService@Actions@CreativeFramework@@UEAA@XZ
 * Callers:
 *     ??_GPublishWindowsTipService@Actions@CreativeFramework@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::PublishWindowsTipService::~PublishWindowsTipService(const void **this)
{
  std::wstring::_Tidy(this + 5, 1, 0LL);
  std::wstring::_Tidy(this + 1, 1, 0LL);
  *this = &CreativeFramework::Actions::IActionService::`vftable';
}
