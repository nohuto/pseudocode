/*
 * XREFs of LdrResolveDelayLoadedAPI
 * Callers:
 *     LdrpResolveDelayLoadDescriptor
 *     LdrQueryOptionalDelayLoadedAPI
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDllByHandle
 *     LdrpHandleProtectedDelayload
 *     LdrpHandleUnprotectedDelayLoad
 *     LdrpLogInternal
 *     LdrpUnsuppressAddressTakenIat
 */

PVOID LdrResolveDelayLoadedAPI(
        PVOID ParentModuleBase,
        PCIMAGE_DELAYLOAD_DESCRIPTOR DelayloadDescriptor,
        PDELAYLOAD_FAILURE_DLL_CALLBACK FailureDllHook,
        PDELAYLOAD_FAILURE_SYSTEM_ROUTINE FailureSystemHook,
        PIMAGE_THUNK_DATA ThunkAddress,
        ULONG Flags)
{
  int v8; // ebx
  void *ForwarderString; // rsi
  char v10; // al
  int LoadedDllByHandle; // ecx
  char *v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-38h] BYREF

  v8 = 0;
  ForwarderString = 0LL;
  if ( (Flags & 0xFFFFDFFF) == 8 || (v10 = 0, (~((LdrpPolicyBits & 4 | 0x7B) << 8) & Flags) == 0) )
  {
    v10 = 1;
  }
  if ( v10 && (DelayloadDescriptor->Attributes.AllAttributes & 1) != 0 )
  {
    LoadedDllByHandle = LdrpFindLoadedDllByHandle((unsigned __int64)ParentModuleBase, (__int64 *)BaseAddress, 0LL);
    if ( LoadedDllByHandle < 0 )
    {
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrdload.c",
        1256LL,
        "LdrResolveDelayLoadedAPI",
        0,
        "LdrResolveDelayLoadedAPI:Unable to locate DLL based at 0x%p.Status = 0x%x\n",
        ParentModuleBase,
        LoadedDllByHandle);
    }
    else
    {
      ForwarderString = (void *)ThunkAddress->u1.ForwarderString;
      v12 = (char *)BaseAddress[0];
      if ( ThunkAddress->u1.ForwarderString - (unsigned __int64)ParentModuleBase < *((unsigned int *)BaseAddress[0] + 16) )
      {
        if ( (*((_DWORD *)BaseAddress[0] + 26) & 0x8000) != 0 )
        {
          ForwarderString = (void *)LdrpHandleProtectedDelayload(
                                      (__int64)BaseAddress[0],
                                      (__int64)DelayloadDescriptor,
                                      (__int64 (__fastcall *)(__int64, int *))FailureDllHook,
                                      (__int64 (__fastcall *)(__int64, __int64))FailureSystemHook,
                                      (char *)ThunkAddress,
                                      Flags);
        }
        else
        {
          ForwarderString = (void *)LdrpHandleUnprotectedDelayLoad(
                                      (__int64)BaseAddress[0],
                                      (__int64)DelayloadDescriptor,
                                      (__int64 (__fastcall *)(__int64, int *))FailureDllHook,
                                      (__int64 (__fastcall *)(__int64, __int64))FailureSystemHook,
                                      (__int64 *)ThunkAddress,
                                      Flags);
          if ( ForwarderString )
          {
            if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v14, v13, v15) )
            {
              v16 = LdrpUnsuppressAddressTakenIat(
                      (char *)ParentModuleBase,
                      (int)ThunkAddress - (int)ParentModuleBase,
                      (int)ThunkAddress - (int)ParentModuleBase);
              LOBYTE(v8) = v16 >= 0;
              if ( v8 != 1 )
              {
                LdrpLogInternal(
                  (__int64)"minkernel\\ntdll\\ldrdload.c",
                  1235LL,
                  "LdrResolveDelayLoadedAPI",
                  0,
                  "LdrResolveDelayLoadedAPI:Unable to unsuppress the export suppressed functions that are imported in the"
                  " DLL based at 0x%p.Status = 0x%x\n",
                  ParentModuleBase,
                  v16);
              }
            }
          }
        }
      }
      LdrpDereferenceModule(v12);
    }
  }
  return ForwarderString;
}
