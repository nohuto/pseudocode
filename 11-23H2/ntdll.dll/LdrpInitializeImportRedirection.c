/*
 * XREFs of LdrpInitializeImportRedirection
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     __security_check_cookie
 *     LdrpAcquireLoaderLock
 *     LdrpBuildImportRedirection
 *     LdrpDrainWorkQueue
 *     LdrpDropLastInProgressCount
 *     LdrpInitializeDllPath
 *     LdrpInitializeGraphRecurse
 *     LdrpLoadDll
 *     LdrpLogImportRedirectionTelemetry
 *     LdrpLogInternal
 *     LdrpReleaseLoaderLock
 *     RtlReleasePath
 */

__int64 LdrpInitializeImportRedirection()
{
  int Dll; // ebx
  _UNICODE_STRING *p_RedirectionDllName; // rdi
  char *v3; // rdx
  int v4; // eax
  __int64 v5; // rcx
  _BYTE v6[8]; // [rsp+38h] [rbp-49h] BYREF
  __int64 v7; // [rsp+40h] [rbp-41h] BYREF
  PCWSTR Path[15]; // [rsp+48h] [rbp-39h] BYREF
  char v9; // [rsp+C4h] [rbp+43h]

  Dll = 0;
  p_RedirectionDllName = &NtCurrentPeb()->ProcessParameters->RedirectionDllName;
  if ( p_RedirectionDllName->Length )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrredirect.c",
      558LL,
      "LdrpInitializeImportRedirection",
      2,
      "Loading import redirection DLL: '%wZ'\n",
      p_RedirectionDllName);
    LdrpInitializeDllPath(0LL, 0LL, Path);
    Dll = LdrpLoadDll(&p_RedirectionDllName->Length, (int)Path, 16777217, (__int64)&v7);
    if ( v9 )
    {
      RtlReleasePath(Path[0]);
    }
    if ( Dll >= 0 )
    {
      v4 = LdrpBuildImportRedirection(v7, v3);
      Dll = v4;
      if ( v4 >= 0 )
      {
        LdrpDrainWorkQueue(0);
        LdrpAcquireLoaderLock();
        v6[0] = 0;
        Dll = LdrpInitializeGraphRecurse(*(_QWORD *)(v7 + 152), 0LL, v6);
        LdrpReleaseLoaderLock(v5, 2, Dll);
        LdrpDropLastInProgressCount();
        if ( Dll >= 0 )
        {
          *(_DWORD *)(*(_QWORD *)(v7 + 152) + 24LL) = -1;
          *(_WORD *)(**(_QWORD **)(v7 + 152) - 52LL) = -1;
          LdrpLogImportRedirectionTelemetry(v7);
          LdrpRedirectionModule = v7;
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrredirect.c",
          585LL,
          "LdrpInitializeImportRedirection",
          0,
          "Unable to build import redirection Table, Status = 0x%x\n",
          v4);
      }
    }
  }
  return (unsigned int)Dll;
}
