/*
 * XREFs of LdrpLoadShimEngine
 * Callers:
 *     LdrInitShimEngineDynamic
 *     LdrpInitShimEngine
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     LdrpDereferenceModule
 *     LdrpInitializationFailure
 *     LdrpInitializeDllPath
 *     LdrpInitializeNode
 *     LdrpInitializeShimDllDependencies
 *     LdrpLoadDll
 *     LdrpLogInternal
 *     LdrpPinModule
 *     LdrpSendShimEngineInitialNotifications
 *     RtlEnterCriticalSection
 *     RtlInitUnicodeString
 *     RtlLeaveCriticalSection
 *     RtlReleasePath
 *     ZwTerminateProcess
 */

char __fastcall LdrpLoadShimEngine(PCWSTR SourceString)
{
  char v2; // r14
  void (__fastcall *v3)(_QWORD); // rsi
  __int64 (__fastcall *v4)(__int64 *); // rdi
  __int64 v5; // rbx
  int Dll; // eax
  _QWORD *v8; // rcx
  int v9; // eax
  int v10; // edi
  __int64 *i; // rax
  __int64 v12; // [rsp+30h] [rbp-89h]
  PVOID BaseAddress; // [rsp+40h] [rbp-79h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-71h] BYREF
  PCWSTR Path[15]; // [rsp+60h] [rbp-59h] BYREF
  char v16; // [rsp+DCh] [rbp+23h]

  v2 = 1;
  LdrpInitializeDllPath(0LL, (const WCHAR *)0x4001, Path);
  g_ShimsLoading = 1;
  v3 = (void (__fastcall *)(_QWORD))(SharedUserData.Cookie ^ __ROR8__(
                                                               g_pfnSE_ShimDllLoaded,
                                                               64 - (SharedUserData.Cookie & 0x3F)));
  while ( *SourceString )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    Dll = LdrpLoadDll(&DestinationString.Length, (int)Path, 1, (__int64)&BaseAddress);
    if ( Dll < 0 )
    {
      LODWORD(v12) = Dll;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrinit.c",
        2949LL,
        "LdrpLoadShimEngine",
        0,
        "Loading the shim DLL \"%wZ\" failed with status 0x%08lx\n",
        &DestinationString,
        v12);
      v2 = 0;
    }
    else
    {
      *((_DWORD *)BaseAddress + 26) |= 0x100u;
      LdrpPinModule((PLDR_DATA_TABLE_ENTRY)BaseAddress);
      v8 = BaseAddress;
      if ( *(_DWORD *)(*((_QWORD *)BaseAddress + 19) + 56LL) == 7 )
      {
        v9 = LdrpInitializeNode(*((_QWORD *)BaseAddress + 19));
        v10 = v9;
        if ( v9 < 0 )
        {
          LODWORD(v12) = v9;
          LdrpLogInternal(
            (__int64)"minkernel\\ntdll\\ldrinit.c",
            2975LL,
            "LdrpLoadShimEngine",
            0,
            "Initializing the shim DLL \"%wZ\" failed with status 0x%08lx\n",
            &DestinationString,
            v12);
          v2 = 0;
          LdrpInitializationFailure(v10);
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v10);
          break;
        }
        v8 = BaseAddress;
      }
      v3(v8[6]);
      LdrpDereferenceModule((char *)BaseAddress);
    }
    SourceString += (unsigned __int64)DestinationString.MaximumLength >> 1;
  }
  if ( v16 )
  {
    RtlReleasePath(Path[0]);
  }
  ((void (*)(void))(__ROR8__(g_pfnSE_InstallBeforeInit, 64 - (SharedUserData.Cookie & 0x3F)) ^ SharedUserData.Cookie))();
  v4 = (__int64 (__fastcall *)(__int64 *))(SharedUserData.Cookie ^ __ROR8__(
                                                                     g_pfnSE_DllLoaded,
                                                                     64 - (SharedUserData.Cookie & 0x3F)));
  RtlEnterCriticalSection(&LdrpDllNotificationLock);
  if ( g_ShimsEnabled )
  {
    for ( i = (__int64 *)qword_180187450; i != &qword_180187450; i = (__int64 *)*i )
    {
      BaseAddress = i;
      *((_BYTE *)i + 105) &= ~8u;
    }
  }
  v5 = qword_180187450;
  if ( LdrInitState >= 2 )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    v5 = *(_QWORD *)v5;
LABEL_10:
    if ( (__int64 *)v5 == &qword_180187450 )
    {
      break;
    }
    BaseAddress = (PVOID)v5;
    LdrpSendShimEngineInitialNotifications(*(__int64 **)(v5 + 152), v4);
  }
  g_ShimsLoading = 0;
  g_ShimsEnabled = 1;
  RtlLeaveCriticalSection(&LdrpDllNotificationLock);
  LdrpInitializeShimDllDependencies();
  return v2;
}
