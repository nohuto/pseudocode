/*
 * XREFs of LdrResolveDelayLoadsFromDll
 * Callers:
 *     <none>
 * Callees:
 *     LdrpGetDelayloadDescriptor
 *     LdrpResolveDelayLoadDescriptor
 */

NTSTATUS LdrResolveDelayLoadsFromDll(PVOID ParentModuleBase, PCSTR TargetDllName, ULONG Flags)
{
  const IMAGE_DELAYLOAD_DESCRIPTOR *DelayloadDescriptor; // rax

  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DelayloadDescriptor = (const IMAGE_DELAYLOAD_DESCRIPTOR *)LdrpGetDelayloadDescriptor(
                                                              (unsigned __int64)ParentModuleBase,
                                                              TargetDllName);
  if ( DelayloadDescriptor )
  {
    return LdrpResolveDelayLoadDescriptor((char *)ParentModuleBase, DelayloadDescriptor);
  }
  else
  {
    return STATUS_DLL_NOT_FOUND;
  }
}
