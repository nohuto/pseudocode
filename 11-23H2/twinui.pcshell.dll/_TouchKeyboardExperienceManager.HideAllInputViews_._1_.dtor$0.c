/*
 * XREFs of _TouchKeyboardExperienceManager::HideAllInputViews_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@UKBViewInfo@@@std@@V?$allocator@V?$shared_ptr@UKBViewInfo@@@std@@@2@@std@@QEAA@XZ
 */

void __fastcall TouchKeyboardExperienceManager::HideAllInputViews_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  std::vector<std::shared_ptr<KBViewInfo>>::~vector<std::shared_ptr<KBViewInfo>>((void **)(a2 + 32));
}
