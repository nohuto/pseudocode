/*
 * XREFs of ??$_Construct_in_place@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStopImpersonationActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BDD4
 * Callers:
 *     ??$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStopImpersonationActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18014CC0C (--$make_shared@VStopImpersonationActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSt.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
_QWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::StopImpersonationActionDef,>(
        Microsoft::Diagnostics::StopImpersonationActionDef *this)
{
  return Microsoft::Diagnostics::StopImpersonationActionDef::StopImpersonationActionDef(this);
}
