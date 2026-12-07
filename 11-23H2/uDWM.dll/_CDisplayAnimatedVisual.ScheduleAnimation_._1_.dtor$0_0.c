/*
 * XREFs of _CDisplayAnimatedVisual::ScheduleAnimation_::_1_::dtor$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VCAnimationEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall CDisplayAnimatedVisual::ScheduleAnimation_::_1_::dtor_0_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<CAnimationEngine,wil::err_returncode_policy>::~com_ptr_t<CAnimationEngine,wil::err_returncode_policy>((CAnimationEngine **)(a2 + 48));
}
