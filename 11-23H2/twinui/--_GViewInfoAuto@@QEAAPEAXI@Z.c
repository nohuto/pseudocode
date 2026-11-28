/*
 * XREFs of ??_GViewInfoAuto@@QEAAPEAXI@Z @ 0x1802CE3D0
 * Callers:
 *     _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$1 @ 0x1802CCAE8 (_std--shared_ptr_ViewInfoAuto_--_Resetp_ViewInfoAuto__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ @ 0x1802D5F20 (-_Destroy@-$_Ref_count@UViewInfoAuto@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1ViewInfoAuto@@QEAA@XZ @ 0x1802CDCFC (--1ViewInfoAuto@@QEAA@XZ.c)
 */

ViewInfoAuto *__fastcall ViewInfoAuto::`scalar deleting destructor'(ViewInfoAuto *this)
{
  ViewInfoAuto::~ViewInfoAuto(this);
  operator delete(this);
  return this;
}
