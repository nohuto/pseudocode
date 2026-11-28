/*
 * XREFs of _CreatePseudoConsole @ 0x18013CDD8
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x18013CB10 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     SetHandleInformation @ 0x180074520 (SetHandleInformation.c)
 *     CreatePipe @ 0x180079D30 (CreatePipe.c)
 *     UpdateProcThreadAttribute @ 0x18007B4F0 (UpdateProcThreadAttribute.c)
 *     CreateProcessW @ 0x18007CB60 (CreateProcessW.c)
 *     InitializeProcThreadAttributeList @ 0x18007D6A0 (InitializeProcThreadAttributeList.c)
 *     CreateProcessAsUserW @ 0x18007F770 (CreateProcessAsUserW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x18013CA7C (-CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z.c)
 *     _CreateHandle @ 0x18013E354 (_CreateHandle.c)
 */

__int64 __fastcall CreatePseudoConsole(char *hToken, int a2, void *a3, void *a4, char a5, HANDLE *a6)
{
  unsigned int LastError; // r14d
  __int16 v8; // bx
  int v10; // eax
  const char *v11; // r9
  __int64 v12; // rdx
  HANDLE v13; // rdi
  void *v14; // rsi
  PWSTR NtSystemRoot; // rax
  const wchar_t *v16; // rcx
  HANDLE ProcessHeap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v19; // rbx
  const char *v20; // r9
  __int64 v21; // rdx
  const char *v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // eax
  struct _PROCESS_INFORMATION *v25; // rdx
  void *v26; // r9
  int Handle; // eax
  HANDLE v28; // rax
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  ULONG_PTR Size; // [rsp+60h] [rbp-A0h] BYREF
  void *v33; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hWritePipe; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hReadPipe; // [rsp+78h] [rbp-88h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+80h] [rbp-80h] BYREF
  void *v37; // [rsp+98h] [rbp-68h]
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+A0h] [rbp-60h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+128h] [rbp+28h]
  _QWORD Value[4]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t Buffer[264]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  LastError = 0;
  v37 = a3;
  LODWORD(Size) = a2;
  v8 = a2;
  if ( a6 && (_WORD)a2 && HIWORD(a2) )
  {
    v33 = 0LL;
    v10 = CreateHandle(&v33, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
    if ( v10 < 0 )
    {
      LastError = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x22,
                    (int)"minkernel\\console\\client\\winconpty.cpp",
                    (const char *)(unsigned int)v10);
LABEL_33:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
      return LastError;
    }
    hReadPipe = 0LL;
    hWritePipe = 0LL;
    PipeAttributes.nLength = 24;
    PipeAttributes.bInheritHandle = 0;
    PipeAttributes.lpSecurityDescriptor = 0LL;
    if ( !CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0) )
    {
      v12 = 45LL;
LABEL_10:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v12,
                    (int)"minkernel\\console\\client\\winconpty.cpp",
                    v11);
LABEL_32:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hWritePipe);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hReadPipe);
      goto LABEL_33;
    }
    v13 = hReadPipe;
    if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
    {
      v12 = 46LL;
      goto LABEL_10;
    }
    v14 = v33;
    NtSystemRoot = RtlGetNtSystemRoot();
    v16 = L"--inheritcursor ";
    if ( (a5 & 1) == 0 )
      v16 = &word_1802606E0;
    LODWORD(lpPreviousValue) = v8;
    swprintf_s(
      Buffer,
      0x104uLL,
      L"\\\\?\\%s\\system32\\conhost.exe --headless %s--width %hu --height %hu --signal 0x%x --server 0x%x",
      NtSystemRoot,
      v16,
      lpPreviousValue,
      SWORD1(Size),
      v13,
      v14);
    memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
    StartupInfo.dwFlags |= 0x100u;
    Value[3] = v13;
    StartupInfo.hStdInput = v37;
    Value[1] = v37;
    StartupInfo.cb = 112;
    StartupInfo.hStdOutput = a4;
    StartupInfo.hStdError = a4;
    Value[0] = v33;
    Value[2] = a4;
    Size = 0LL;
    InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
    ProcessHeap = GetProcessHeap();
    Heap = (struct _PROC_THREAD_ATTRIBUTE_LIST *)RtlAllocateHeap(ProcessHeap, 8u, Size);
    v19 = Heap;
    if ( !Heap )
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (int)"minkernel\\console\\client\\winconpty.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_32;
    }
    lpAttributeList = Heap;
    if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, &Size) )
    {
      v21 = 90LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v21,
                    (int)"minkernel\\console\\client\\winconpty.cpp",
                    v20);
LABEL_31:
      v28 = GetProcessHeap();
      RtlFreeHeap(v28, 0, v19);
      goto LABEL_32;
    }
    if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002uLL, Value, 0x20uLL, 0LL, 0LL) )
    {
      v21 = 102LL;
      goto LABEL_17;
    }
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    if ( (unsigned __int64)(hToken - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      if ( !CreateProcessW(0LL, Buffer, 0LL, 0LL, 1, 0x80000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
      {
        v23 = 127LL;
        goto LABEL_25;
      }
    }
    else if ( !CreateProcessAsUserW(
                 hToken,
                 0LL,
                 Buffer,
                 0LL,
                 0LL,
                 1,
                 0x80000u,
                 0LL,
                 0LL,
                 &StartupInfo,
                 &ProcessInformation) )
    {
      v23 = 142LL;
LABEL_25:
      v24 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)v23,
              (int)"minkernel\\console\\client\\winconpty.cpp",
              v22);
      goto LABEL_28;
    }
    v26 = v33;
    a6[2] = ProcessInformation.hProcess;
    ProcessInformation.hProcess = 0LL;
    LOBYTE(cbSize) = 0;
    Handle = CreateHandle(a6 + 1, L"\\Reference", 3222274048LL, v26, cbSize, 32);
    if ( Handle >= 0 )
    {
      *a6 = hWritePipe;
      hWritePipe = 0LL;
      goto LABEL_30;
    }
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x99,
            (int)"minkernel\\console\\client\\winconpty.cpp",
            (const char *)(unsigned int)Handle);
LABEL_28:
    LastError = v24;
LABEL_30:
    wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v25);
    goto LABEL_31;
  }
  return 2147942487LL;
}
