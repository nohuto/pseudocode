/*
 * XREFs of ??$_Construct_in_place@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YAXAEAVGetMemoryInfoActionDef@Diagnostics@Microsoft@@@Z @ 0x180182B74
 * Callers:
 *     ??$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180182B1C (--$make_shared@VGetMemoryInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VGetMem.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::GetMemoryInfoActionDef,>(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *a1)
{
  return Microsoft::Diagnostics::GetMemoryInfoActionDef::GetMemoryInfoActionDef(a1);
}
