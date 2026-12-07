/*
 * XREFs of RtlDoesRequireFunctionOverrideFixups
 * Callers:
 *     MiInitializePrivateFixupBitmap
 *     MiPageHasRelocations
 *     MiPerformFixups
 *     MiRelocateImagePfn
 * Callees:
 *     ?RtlpGetFunctionOverrideIndex@@YAPEBU_RTL_FUNCTION_OVERRIDE_INDEX@@PEBU_RTL_FUNCTION_OVERRIDE_INFORMATION@@K@Z
 */

bool __fastcall RtlDoesRequireFunctionOverrideFixups(
        const struct _RTL_FUNCTION_OVERRIDE_INFORMATION *a1,
        unsigned int a2)
{
  return RtlpGetFunctionOverrideIndex(a1, a2) != 0LL;
}
