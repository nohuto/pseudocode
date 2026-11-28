/*
 * XREFs of _KernelBaseBaseDllInitialize @ 0x180033C84
 * Callers:
 *     KernelBaseBaseDllInitialize @ 0x180033C10 (KernelBaseBaseDllInitialize.c)
 * Callees:
 *     StringCbCopyW @ 0x1800312A0 (StringCbCopyW.c)
 *     StringCbPrintfW @ 0x18003198C (StringCbPrintfW.c)
 *     KernelBaseDllInitializeMemoryManager @ 0x180033884 (KernelBaseDllInitializeMemoryManager.c)
 *     CsrBaseClientConnectToServer @ 0x180033920 (CsrBaseClientConnectToServer.c)
 *     RegKrnInitialize @ 0x1800341C4 (RegKrnInitialize.c)
 *     BaseNlsThreadCleanup @ 0x1800342D8 (BaseNlsThreadCleanup.c)
 *     SetTEBLangID @ 0x180034854 (SetTEBLangID.c)
 *     ConsoleInitialize @ 0x1800351E4 (ConsoleInitialize.c)
 *     BaseNlsDllInitialize @ 0x1800354B4 (BaseNlsDllInitialize.c)
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation @ 0x1800773D8 (TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation.c)
 *     ConsoleCleanupConnectionState @ 0x1800B5284 (ConsoleCleanupConnectionState.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     BasepUnInitComputerNameCache @ 0x18014F780 (BasepUnInitComputerNameCache.c)
 */

char __fastcall KernelBaseBaseDllInitialize(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rdi
  char result; // al
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  char v8; // cl
  ULONG SessionId; // ebx
  __int64 v10; // rdx
  char *v11; // rdx
  __int16 v12; // ax
  __m128i v13; // xmm0
  PVOID v14; // rax
  REGHANDLE v15; // rcx
  __int16 v16; // ax
  BOOLEAN v17[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  HMODULE (__stdcall *v19)(LPCWSTR, HANDLE, DWORD); // [rsp+38h] [rbp-230h]
  wchar_t pszDest[256]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    v15 = qword_180337248;
    qword_180337248 = 0LL;
    dword_180337228 = 0;
    EtwEventUnregister(v15);
    if ( !a3 )
    {
      v16 = BasepInitializationStage;
      if ( (unsigned __int16)BasepInitializationStage > 0x258u )
      {
        ConsoleCleanupConnectionState(&ConsoleConnectionState);
        RtlDeleteCriticalSection(&ConsoleStateLock);
        v16 = BasepInitializationStage;
      }
      if ( (unsigned __int16)v16 > 0x1F4u )
      {
        BasepUnInitComputerNameCache();
        v16 = BasepInitializationStage;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v16 > 0x190u )
        BaseNlsDllInitialize(400LL, 0LL, 0LL);
      if ( BaseAnsiCommandLine.Buffer )
        RtlFreeAnsiString(&BaseAnsiCommandLine);
    }
    if ( BasepFilterInfo )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BasepFilterInfo);
    v19 = LoadLibraryExW;
    return RegKrnInitialize(a1, a2, a3);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( ConsoleIsConsoleApplication )
        SetTEBLangID();
    }
    else if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      BaseNlsThreadCleanup();
    }
    return RegKrnInitialize(a1, a2, a3);
  }
  ProcessParameters = v3->ProcessParameters;
  BaseDllHandle = a1;
  v8 = BasepIsSecureProcess;
  if ( (ProcessParameters->Flags & 0x80000000) != 0 )
    v8 = 1;
  BasepIsSecureProcess = v8;
  KernelBaseDllInitializeMemoryManager();
  KernelBaseGlobalData = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  SessionId = v3->SessionId;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    StringCbCopyW(pszDest, 0x200uLL, L"\\Windows");
  else
    StringCbPrintfW(pszDest, 0x200uLL, L"%ws\\%ld%ws", L"\\Sessions", SessionId, L"\\Windows");
  if ( NtQuerySystemInformation(SystemBasicInformation, &SysInfo, 0x40u, 0LL) < 0 )
    return 0;
  BasepFiberCookie = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  BasepFiberCookie = RtlRandomEx(&Seed) | (unsigned __int64)BasepFiberCookie;
  BasepInitializationStage = 100;
  if ( CsrBaseClientConnectToServer(pszDest, v10, v17) < 0 )
    return 0;
  BasepInitializationStage = 200;
  v11 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  BaseStaticServerData = (__int64)v11;
  v12 = *((_WORD *)v11 + 28);
  byte_180338E24 = v17[0] != 0;
  v13 = *(__m128i *)v11;
  BaseRCNumber = v12;
  xmmword_180338E28 = (__int128)v13;
  *((_QWORD *)&xmmword_180338E28 + 1) = _mm_srli_si128(v13, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_180338E28 + 1) )
  {
    v11 = (char *)BaseStaticServerData;
    *((_QWORD *)&xmmword_180338E28 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  }
  else
  {
    *((_QWORD *)&xmmword_180338E28 + 1) = 0LL;
  }
  xmmword_180338E38 = *((_OWORD *)v11 + 1);
  *((_QWORD *)&xmmword_180338E38 + 1) = _mm_srli_si128((__m128i)xmmword_180338E38, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_180338E38 + 1) )
    *((_QWORD *)&xmmword_180338E38 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_180338E38 + 1) = 0LL;
  BaseUnicodeCommandLine = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&BaseAnsiCommandLine, &BaseUnicodeCommandLine, 1u) < 0 )
  {
    BaseAnsiCommandLine.Buffer = 0LL;
    *(_DWORD *)&BaseAnsiCommandLine.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v14 = RtlEncodePointer(0LL);
  BasepInitializationStage = 400;
  BasepCurrentTopLevelFilter = v14;
  if ( !(unsigned __int8)BaseNlsDllInitialize(400LL, 1LL, BaseStaticServerData) )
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
    return RegKrnInitialize(a1, a2, a3);
  }
  return result;
}
