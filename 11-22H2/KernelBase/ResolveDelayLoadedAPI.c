/*
 * XREFs of ResolveDelayLoadedAPI @ 0x18006CA00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
PVOID __cdecl ResolveDelayLoadedAPI(
        PVOID ParentModuleBase,
        PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor,
        PDELAYLOAD_FAILURE_DLL_CALLBACK FailureDllHook,
        PDELAYLOAD_FAILURE_SYSTEM_ROUTINE FailureSystemHook,
        PIMAGE_THUNK_DATA ThunkAddress,
        ULONG Flags)
{
  return LdrResolveDelayLoadedAPI(
           ParentModuleBase,
           DelayloadDescriptor,
           FailureDllHook,
           FailureSystemHook,
           ThunkAddress,
           Flags);
}
