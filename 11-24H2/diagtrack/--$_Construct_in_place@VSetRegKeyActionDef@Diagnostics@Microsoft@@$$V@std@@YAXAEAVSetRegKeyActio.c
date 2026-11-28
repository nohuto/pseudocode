/*
 * XREFs of ??$_Construct_in_place@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVSetRegKeyActionDef@Diagnostics@Microsoft@@@Z @ 0x18028BD4C
 * Callers:
 *     ??$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSetRegKeyActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18028BFA4 (--$make_shared@VSetRegKeyActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSetRegKeyA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::SetRegKeyActionDef,>(
        Microsoft::Diagnostics::SetRegKeyActionDef *a1)
{
  return Microsoft::Diagnostics::SetRegKeyActionDef::SetRegKeyActionDef(a1);
}
