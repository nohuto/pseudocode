/*
 * XREFs of ??$_Construct_in_place@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVDualPropertyFilterDef@Diagnostics@Microsoft@@@Z @ 0x1800F7064
 * Callers:
 *     ??$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDualPropertyFilterDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800F700C (--$make_shared@VDualPropertyFilterDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VDualPro.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::DualPropertyFilterDef,>(
        Microsoft::Diagnostics::DualPropertyFilterDef *a1)
{
  return Microsoft::Diagnostics::DualPropertyFilterDef::DualPropertyFilterDef(a1);
}
