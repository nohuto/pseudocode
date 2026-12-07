/*
 * XREFs of ??1ActionContext@Actions@CreativeFramework@@QEAA@XZ
 * Callers:
 *     _CreativeFramework::Actions::NotificationManagerService::NotificationManagerService_::_1_::dtor$1
 *     _Windows::Services::TargetedContent::Internal::TargetedContentActionStatics::CreateAction_::_1_::dtor$1
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 */

void __fastcall CreativeFramework::Actions::ActionContext::~ActionContext(const void **this)
{
  std::wstring::_Tidy(this + 1, 1, 0LL);
}
