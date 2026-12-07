/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z
 * Callers:
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ
 *     _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$1
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this)
{
  ViewInfoAuto::~ViewInfoAuto(this);
  operator delete((__int64)this);
  return this;
}
