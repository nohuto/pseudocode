/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x18003AFD0
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x180073780 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     DisableRegCachingForConstrainedImpersonation @ 0x18003AF5C (DisableRegCachingForConstrainedImpersonation.c)
 *     GetConsoleLangId @ 0x18003B704 (GetConsoleLangId.c)
 *     SetThreadLocale @ 0x18003B850 (SetThreadLocale.c)
 *     BaseNlsThreadCleanup @ 0x18003B944 (BaseNlsThreadCleanup.c)
 *     EnumTableClear @ 0x1800536E0 (EnumTableClear.c)
 *     CleanupPerAppKey @ 0x1800538F8 (CleanupPerAppKey.c)
 *     StringCbPrintfW @ 0x18009BAD8 (StringCbPrintfW.c)
 *     ConsoleInitialize @ 0x1800C0030 (ConsoleInitialize.c)
 *     ConsoleCleanupConnectionState @ 0x1800C13A0 (ConsoleCleanupConnectionState.c)
 *     BaseNlsDllInitialize @ 0x1800EAC10 (BaseNlsDllInitialize.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x1800F757C (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x1800F8848 (KernelBaseDllInitializeMemoryManager.c)
 *     BasepUnInitComputerNameCache @ 0x1801156C4 (BasepUnInitComputerNameCache.c)
 *     CleanupPredefinedHandles @ 0x18013A32C (CleanupPredefinedHandles.c)
 *     CsrpLocalSetupForSecureProcess @ 0x180193730 (CsrpLocalSetupForSecureProcess.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v4; // rsi
  char result; // al
  __int64 v7; // rcx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  ULONG SessionId; // ebp
  ULONG CurrentServiceSessionId; // eax
  wchar_t *v11; // rcx
  char *v12; // r10
  __int16 v13; // ax
  __m128i v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  REGHANDLE v18; // rcx
  __int64 v19; // rdx
  wchar_t v20; // ax
  wchar_t *v21; // rax
  __int64 v22; // rcx
  BOOLEAN ServerToServerCall[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v24; // [rsp+34h] [rbp-234h] BYREF
  ULONG Seed; // [rsp+38h] [rbp-230h] BYREF
  HMODULE (__stdcall *v26)(LPCWSTR, HANDLE, DWORD); // [rsp+40h] [rbp-228h]
  __int64 (__fastcall *ConnectionInfo)(); // [rsp+48h] [rbp-220h] BYREF
  wchar_t pszDest[256]; // [rsp+50h] [rbp-218h] BYREF

  ServerToServerCall[0] = 0;
  v4 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( a2 == 2 )
  {
    if ( ConsoleIsConsoleApplication )
    {
      v24 = 0;
      if ( (unsigned int)GetConsoleLangId(&v24) )
        SetThreadLocale(v24);
    }
    return 1;
  }
  if ( !a2 )
  {
    v18 = RegHandle;
    dword_1803AE058 = 0;
    RegHandle = 0LL;
    EtwEventUnregister(v18);
    if ( !a3 )
    {
      v22 = (unsigned __int16)BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v22 = (unsigned __int16)BasepInitializationStage;
      }
      if ( (unsigned __int16)v22 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v22 = (unsigned __int16)BasepInitializationStage;
      }
      if ( (unsigned __int16)v22 > 0x190u )
        BaseNlsDllInitialize(v22, a2, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
    v26 = LoadLibraryExW;
    if ( _InterlockedDecrement(&g_Initialized) )
      return 1;
    if ( a3 || (unsigned int)CleanupPredefinedHandles() )
    {
      if ( Handle )
      {
        NtClose(Handle);
        Handle = 0LL;
      }
      if ( (unsigned int)CleanupPerAppKey() )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        v17 = EnumTableClear(v16, 2LL);
        RtlRunOnceInitialize(&gClassesEnumTableInit);
        if ( v17 >= 0 )
          return 1;
      }
    }
    return 0;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      BaseNlsThreadCleanup();
      if ( dword_1803B0330 )
      {
        RtlRunOnceExecuteOnce(&gClassesEnumTableInit, ClassesEnumTableInitFn, 0LL, 0LL);
        return (int)EnumTableClear(v7, 1LL) >= 0;
      }
    }
    return 1;
  }
  ProcessParameters = v4->ProcessParameters;
  BaseDllHandle = a1;
  if ( (ProcessParameters->Flags & 0x80000000) != 0 )
    BasepIsSecureProcess = 1;
  KernelBaseDllInitializeMemoryManager();
  KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  SessionId = v4->SessionId;
  CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
  v11 = pszDest;
  if ( SessionId == CurrentServiceSessionId )
  {
    v19 = 256LL;
    do
    {
      if ( v19 == -2147483390 )
        break;
      v20 = *(wchar_t *)((char *)v11 + (char *)L"\\Windows" - (char *)pszDest);
      if ( !v20 )
        break;
      *v11++ = v20;
      --v19;
    }
    while ( v19 );
    v21 = v11 - 1;
    if ( v19 )
      v21 = v11;
    *v21 = 0;
  }
  else
  {
    StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", SessionId, L"\\Windows");
  }
  if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
    return 0;
  BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
  BasepInitializationStage = 100;
  ConnectionInfo = CtrlRoutine;
  if ( (NtCurrentPeb()->ProcessParameters->Flags & 0x80000000) == 0 )
  {
    if ( CsrClientConnectToServer(pszDest, 1u, &ConnectionInfo, (PULONG)8, ServerToServerCall) >= 0 )
      goto LABEL_26;
    return 0;
  }
  if ( (int)CsrpLocalSetupForSecureProcess() < 0 )
    return 0;
LABEL_26:
  BasepInitializationStage = 200;
  v12 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v12;
  v13 = *((_WORD *)v12 + 28);
  byte_1803B4024 = ServerToServerCall[0] != 0;
  v14 = *(__m128i *)v12;
  BaseRCNumber = v13;
  xmmword_1803B4028 = (__int128)v14;
  if ( _mm_srli_si128(v14, 8).m128i_u64[0] )
    *((_QWORD *)&xmmword_1803B4028 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_1803B4028 + 1) = 0LL;
  xmmword_1803B4038 = *((_OWORD *)v12 + 1);
  if ( _mm_srli_si128((__m128i)xmmword_1803B4038, 8).m128i_u64[0] )
    *((_QWORD *)&xmmword_1803B4038 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_1803B4038 + 1) = 0LL;
  BaseUnicodeCommandLine = v4->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  BasepCurrentTopLevelFilter = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  if ( !(unsigned __int8)BaseNlsDllInitialize(v15, a2, BaseStaticServerData) )
    return 0;
  BasepInitializationStage = 500;
  if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
    return 0;
  BasepInitializationStage = 600;
  result = ConsoleInitialize();
  if ( result )
  {
    TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation();
    BasepInitializationStage = 700;
    if ( !g_Initialized )
    {
      g_Win64Registry = 1;
      DisableRegCachingForConstrainedImpersonation();
    }
    _InterlockedIncrement(&g_Initialized);
    return 1;
  }
  return result;
}
