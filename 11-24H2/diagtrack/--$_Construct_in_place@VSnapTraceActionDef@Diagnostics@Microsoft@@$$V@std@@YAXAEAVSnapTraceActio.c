/*
 * XREFs of ??$_Construct_in_place@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSnapTraceActionDef@Diagnostics@Microsoft@@@Z @ 0x1801991C4
 * Callers:
 *     ??$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSnapTraceActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18015604C (--$make_shared@VSnapTraceActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSnapTraceA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::SnapTraceActionDef,>(
        Microsoft::Diagnostics::SnapTraceActionDef *a1)
{
  return Microsoft::Diagnostics::SnapTraceActionDef::SnapTraceActionDef(a1);
}
