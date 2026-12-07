/*
 * XREFs of LdrLoadDll
 * Callers:
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeProcess
 *     RtlWow64LogMessageInEventLogger
 *     SbpResolveBasedOnName
 * Callees:
 *     __security_check_cookie
 *     LdrpDereferenceModule
 *     LdrpInitializeDllPath
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     RtlReleasePath
 */

NTSTATUS LdrLoadDll(PCWSTR DllPath, PULONG DllCharacteristics, PCUNICODE_STRING DllName, PVOID *DllHandle)
{
  signed int v7; // eax
  ULONG v8; // ecx
  int v9; // edx
  int v10; // r8d
  int v11; // ecx
  int v12; // ebx
  NTSTATUS Dll; // ebx
  char *v14; // rcx
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-B8h] BYREF
  PCWSTR Path[15]; // [rsp+40h] [rbp-A8h] BYREF
  char v18; // [rsp+BCh] [rbp-2Ch]

  if ( DllCharacteristics )
  {
    v7 = *DllCharacteristics;
    v8 = 2 * (*DllCharacteristics & 4);
    v9 = v8 | 0x40;
    if ( (v7 & 2) == 0 )
    {
      v9 = v8;
    }
    v10 = v9 | 0x80;
    if ( (v7 & 0x800000) == 0 )
    {
      v10 = v9;
    }
    v11 = v10 | 0x100;
    if ( (v7 & 0x1000) == 0 )
    {
      v11 = v10;
    }
    v12 = v11 | 0x400000;
    if ( v7 >= 0 )
    {
      v12 = v11;
    }
  }
  else
  {
    v12 = 0;
  }
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrapi.c", 580LL, "LdrLoadDll", 3, "DLL name: %wZ\n", DllName);
  if ( (LdrpPolicyBits & 4) == 0 && ((unsigned __int16)DllPath & 0x401) == 0x401LL )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (v12 & 8) == 0 || (LdrpPolicyBits & 8) != 0 )
  {
    if ( (NtCurrentTeb()->SameTebFlags & 0x2000) != 0 )
    {
      Dll = STATUS_INVALID_THREAD;
    }
    else
    {
      LdrpInitializeDllPath(DllName->Buffer, DllPath, Path);
      Dll = LdrpLoadDll(&DllName->Length, (int)Path, v12, (__int64)BaseAddress);
      if ( v18 )
      {
        RtlReleasePath(Path[0]);
      }
      if ( Dll >= 0 )
      {
        v14 = (char *)BaseAddress[0];
        *DllHandle = (PVOID)*((_QWORD *)BaseAddress[0] + 6);
        LdrpDereferenceModule(v14);
      }
    }
  }
  else
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrapi.c",
      601LL,
      "LdrLoadDll",
      0,
      "Nonpackaged process attempted to load a packaged DLL.\n");
    Dll = STATUS_NO_APPLICATION_PACKAGE;
  }
  LdrpLogInternal((__int64)"minkernel\\ntdll\\ldrapi.c", 633LL, "LdrLoadDll", 4, "Status: 0x%08lx\n", Dll);
  return Dll;
}
