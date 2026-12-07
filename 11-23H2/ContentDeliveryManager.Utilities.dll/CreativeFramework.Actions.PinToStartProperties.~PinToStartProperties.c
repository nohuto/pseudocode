/*
 * XREFs of ??1PinToStartProperties@Actions@CreativeFramework@@QEAA@XZ
 * Callers:
 *     ?MakeAddTileToCollectionService@Actions@CreativeFramework@@YA?AV?$shared_ptr@VIActionService@Actions@CreativeFramework@@@std@@AEBUActionContext@12@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@4@@Z
 *     _CreativeFramework::Actions::MakeAddTileToCollectionService_::_1_::dtor$12
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::PinToStartProperties::~PinToStartProperties(const void **this)
{
  std::wstring::_Tidy(this + 16, 1, 0LL);
  std::wstring::_Tidy(this + 12, 1, 0LL);
  std::wstring::_Tidy(this + 8, 1, 0LL);
  std::wstring::_Tidy(this + 4, 1, 0LL);
  std::wstring::_Tidy(this, 1, 0LL);
}
