/*
 * XREFs of ??$_Construct_in_place@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVStartTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BDC8
 * Callers:
 *     ??$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VStartTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A91D8 (--$make_shared@VStartTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VStartTrac.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::StartTraceActionDef,>(
        Microsoft::Diagnostics::StartTraceActionDef *a1)
{
  return Microsoft::Diagnostics::StartTraceActionDef::StartTraceActionDef(a1);
}
