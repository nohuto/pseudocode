/*
 * XREFs of LdrGetDllHandleEx
 * Callers:
 *     CsrClientConnectToServer
 *     LdrGetDllHandle
 *     SbpResolveBasedOnName
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpFindLoadedDll
 *     LdrpIncrementModuleLoadCount
 *     LdrpInitializeDllPath
 *     LdrpLogInternal
 *     LdrpPinModule
 *     RtlReleasePath
 */

NTSTATUS LdrGetDllHandleEx(
        ULONG Flags,
        PCWSTR DllPath,
        PULONG DllCharacteristics,
        PCUNICODE_STRING DllName,
        PVOID *DllHandle)
{
  ULONG v8; // edi
  NTSTATUS LoadedDll; // ebx
  PVOID v10; // rsi
  int Count; // eax
  PVOID BaseAddress; // [rsp+30h] [rbp-B8h] BYREF
  PCWSTR Path[15]; // [rsp+40h] [rbp-A8h] BYREF
  char v15; // [rsp+BCh] [rbp-2Ch]

  BaseAddress = 0LL;
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrapi.c", 1516LL, "LdrGetDllHandleEx", 3, "DLL name: %wZ\n", DllName);
  LdrpInitializeDllPath(DllName->Buffer, DllPath, Path);
  if ( (Flags & 0xFFFFFFF8) == 0 && (Flags & 3) != 3 )
  {
    if ( DllHandle )
    {
      v8 = Flags & 2;
      goto LABEL_5;
    }
    v8 = Flags & 2;
    if ( (Flags & 2) != 0 )
    {
LABEL_5:
      LoadedDll = LdrpFindLoadedDll(&DllName->Length, (__int64)Path, (volatile signed __int32 **)&BaseAddress);
      if ( LoadedDll < 0 )
      {
        goto LABEL_14;
      }
      v10 = BaseAddress;
      if ( v8 )
      {
        Count = LdrpPinModule((PLDR_DATA_TABLE_ENTRY)BaseAddress);
      }
      else
      {
        if ( (Flags & 1) != 0 )
        {
          goto LABEL_10;
        }
        Count = LdrpIncrementModuleLoadCount((__int64)BaseAddress);
      }
      LoadedDll = Count;
      if ( Count < 0 )
      {
LABEL_12:
        LdrpDereferenceModule((char *)v10);
        goto LABEL_14;
      }
LABEL_10:
      if ( DllHandle )
      {
        *DllHandle = (PVOID)*((_QWORD *)v10 + 6);
      }
      goto LABEL_12;
    }
  }
  LoadedDll = STATUS_INVALID_PARAMETER;
LABEL_14:
  if ( v15 )
  {
    RtlReleasePath(Path[0]);
  }
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrapi.c", 1566LL, "LdrGetDllHandleEx", 4, "Status: 0x%08lx\n", LoadedDll);
  return LoadedDll;
}
