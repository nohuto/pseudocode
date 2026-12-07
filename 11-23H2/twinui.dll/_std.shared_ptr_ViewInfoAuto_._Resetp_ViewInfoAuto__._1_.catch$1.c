/*
 * XREFs of _std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch$1
 * Callers:
 *     <none>
 * Callees:
 *     ??_GViewInfoAuto@@QEAAPEAXI@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::shared_ptr_ViewInfoAuto_::_Resetp_ViewInfoAuto__::_1_::catch_1(__int64 a1, __int64 a2)
{
  ViewInfoAuto *v2; // rcx

  v2 = *(ViewInfoAuto **)(a2 + 56);
  if ( v2 )
  {
    ViewInfoAuto::`scalar deleting destructor'(v2);
  }
  throw;
}
