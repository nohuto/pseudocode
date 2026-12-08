/*
 * XREFs of LdrAddRefDll
 * Callers:
 *     RtlQueueWorkItem
 *     TppAlpcpExecuteCallback
 *     TppExecuteWaitCallback
 *     TppIopExecuteCallback
 *     TppJobpExecuteCallback
 *     TppWorkCallbackPrologRelease
 * Callees:
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpIncrementModuleLoadCount
 *     LdrpPinModule
 */

NTSTATUS LdrAddRefDll(ULONG Flags, PVOID DllHandle)
{
  char v2; // di
  NTSTATUS LoadedDllByHandle; // ebx
  bool v4; // zf
  char *v5; // rdi
  NTSTATUS Count; // eax
  int v8; // [rsp+30h] [rbp+8h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp+18h] BYREF

  v2 = Flags;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LoadedDllByHandle = LdrpFindLoadedDllByHandle((unsigned __int64)DllHandle, (__int64 *)&BaseAddress, &v8);
  if ( LoadedDllByHandle >= 0 )
  {
    v4 = (v2 & 1) == 0;
    v5 = (char *)BaseAddress;
    if ( v4 )
    {
      Count = LdrpIncrementModuleLoadCount((__int64)BaseAddress);
    }
    else
    {
      Count = LdrpPinModule((PLDR_DATA_TABLE_ENTRY)BaseAddress);
    }
    LoadedDllByHandle = Count;
    LdrpDereferenceModule(v5);
  }
  return LoadedDllByHandle;
}
