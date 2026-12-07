/*
 * XREFs of LdrUnloadDll
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     LdrpGetShimEngineInterface
 *     LdrpInitializeProcess
 *     RtlpTpWorkCallback
 *     RtlpTpWorkUnposted
 *     RtlQueueWorkItem
 *     RtlWnfDllUnloadCallback
 *     RtlWow64LogMessageInEventLogger
 *     TppCallbackEpilog
 * Callees:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpDereferenceModule
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpFindLoadedDllByHandle
 */

NTSTATUS LdrUnloadDll(PVOID DllHandle)
{
  NTSTATUS LoadedDllByHandle; // ebx
  char *v2; // rdi
  char v3; // si
  int v5; // [rsp+38h] [rbp+10h] BYREF
  PVOID BaseAddress; // [rsp+40h] [rbp+18h] BYREF

  LoadedDllByHandle = 0;
  if ( !byte_180187488 )
  {
    LoadedDllByHandle = LdrpFindLoadedDllByHandle((unsigned __int64)DllHandle, (__int64 *)&BaseAddress, &v5);
    if ( LoadedDllByHandle >= 0 )
    {
      v2 = (char *)BaseAddress;
      v3 = 1;
      LoadedDllByHandle = LdrpDecrementModuleLoadCountEx((__int64)BaseAddress, 1);
      if ( LoadedDllByHandle == STATUS_RETRY )
      {
        if ( (NtCurrentTeb()->SameTebFlags & 0x1000) == 0 )
        {
          v3 = 0;
          LdrpDrainWorkQueue(0);
        }
        v2 = (char *)BaseAddress;
        LdrpDecrementModuleLoadCountEx((__int64)BaseAddress, 0);
        if ( !v3 )
        {
          LdrpDropLastInProgressCount();
        }
        LoadedDllByHandle = 0;
      }
      LdrpDereferenceModule(v2);
    }
  }
  return LoadedDllByHandle;
}
