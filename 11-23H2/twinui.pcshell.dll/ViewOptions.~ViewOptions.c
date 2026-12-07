/*
 * XREFs of ??1ViewOptions@@QEAA@XZ
 * Callers:
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@Text@Shell@Internal@4@@Z
 *     _GetViewOptions_::_1_::dtor$1
 *     _KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow_::_1_::dtor$0
 *     _KeyboardHosting::TabTipAdapter::OnInputAppRequestedShow_::_1_::dtor$4
 *     _KeyboardHosting::TabTipAdapter::OnPrimaryViewShowingResponse_::_1_::dtor$1
 *     _TouchKeyboardExperienceManager::OnInputAppRequestedShow_::_1_::dtor$0
 *     _TouchKeyboardExperienceManager::Show_::_1_::dtor$3
 * Callees:
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 */

void __fastcall ViewOptions::~ViewOptions(ViewOptions *this)
{
  std::vector<Geometry::CRect>::_Tidy((__int64)(this + 8));
}
