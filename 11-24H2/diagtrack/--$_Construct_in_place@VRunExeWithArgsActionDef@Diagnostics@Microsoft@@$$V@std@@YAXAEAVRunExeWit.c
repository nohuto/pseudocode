/*
 * XREFs of ??$_Construct_in_place@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVRunExeWithArgsActionDef@Diagnostics@Microsoft@@@Z @ 0x1800A8EEC
 * Callers:
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800A8E78 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *a1)
{
  return Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef(a1);
}
