/*
 * XREFs of _CreatePseudoConsole @ 0x18016B858
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x18016B580 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     SetHandleInformation @ 0x180079670 (SetHandleInformation.c)
 *     CreateProcessW @ 0x18007F4C0 (CreateProcessW.c)
 *     UpdateProcThreadAttribute @ 0x18007F540 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x180082090 (InitializeProcThreadAttributeList.c)
 *     CreateProcessAsUserW @ 0x1800825E0 (CreateProcessAsUserW.c)
 *     CreatePipe @ 0x1800AC500 (CreatePipe.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     wil::details::ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___::_ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___ @ 0x18016B4AC (wil--details--ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___--_ScopeExitFn__lambda_7688.c)
 *     ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x18016B4E8 (-CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z.c)
 *     _CreateHandle @ 0x18016CDD8 (_CreateHandle.c)
 */

__int64 __fastcall CreatePseudoConsole(char *hToken, int a2, void *a3, void *a4, char a5, HANDLE *a6)
{
  __int16 v8; // di
  int v10; // eax
  unsigned int LastError; // ebx
  const char *v12; // r9
  __int64 v13; // rdx
  char *v14; // rbx
  HANDLE v15; // rsi
  PWSTR NtSystemRoot; // rax
  const wchar_t *v17; // rcx
  HANDLE ProcessHeap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  const char *v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // eax
  struct _PROCESS_INFORMATION *v25; // rdx
  HANDLE v26; // r9
  int Handle; // eax
  struct _PROCESS_INFORMATION *v28; // rdx
  PVOID v30; // rdi
  HANDLE v31; // rax
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  HANDLE hReadPipe; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hWritePipe; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR Size; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+80h] [rbp-80h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+128h] [rbp+28h]
  _QWORD Value[4]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t Buffer[264]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  LODWORD(Size) = a2;
  v8 = a2;
  if ( !a6 || !(_WORD)a2 || !HIWORD(a2) )
    return 2147942487LL;
  hObject = 0LL;
  v10 = CreateHandle(&hObject, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
  if ( v10 < 0 )
  {
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x22,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  (const char *)(unsigned int)v10);
LABEL_31:
    Common::AutoHandle::~AutoHandle(&hObject);
    return LastError;
  }
  hReadPipe = 0LL;
  hWritePipe = 0LL;
  PipeAttributes.nLength = 24;
  PipeAttributes.bInheritHandle = 0;
  PipeAttributes.lpSecurityDescriptor = 0LL;
  if ( !CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0) )
  {
    v13 = 45LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v13,
                  (unsigned int)"minkernel\\console\\client\\winconpty.cpp",
                  v12);
LABEL_30:
    Common::AutoHandle::~AutoHandle(&hWritePipe);
    Common::AutoHandle::~AutoHandle(&hReadPipe);
    goto LABEL_31;
  }
  v14 = (char *)hReadPipe;
  if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
  {
    v13 = 46LL;
    goto LABEL_8;
  }
  v15 = hObject;
  NtSystemRoot = RtlGetNtSystemRoot();
  v17 = L"--inheritcursor ";
  if ( (a5 & 1) == 0 )
    v17 = &pszBase;
  LODWORD(lpPreviousValue) = v8;
  swprintf_s(
    Buffer,
    0x104uLL,
    L"\\\\?\\%s\\system32\\conhost.exe --headless %s--width %hu --height %hu --signal 0x%x --server 0x%x",
    NtSystemRoot,
    v17,
    lpPreviousValue,
    SWORD1(Size),
    v14,
    v15);
  memset_0(&StartupInfo.lpReserved, 0, sizeof(struct _STARTUPINFOW));
  StartupInfo.dwFlags |= 0x100u;
  StartupInfo.cb = 112;
  StartupInfo.hStdInput = a3;
  StartupInfo.hStdOutput = a4;
  StartupInfo.hStdError = a4;
  Value[0] = hObject;
  Value[1] = a3;
  Value[2] = a4;
  Value[3] = v14;
  Size = 0LL;
  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
  ProcessHeap = GetProcessHeap();
  Heap = (struct _PROC_THREAD_ATTRIBUTE_LIST *)RtlAllocateHeap(ProcessHeap, 8u, Size);
  P = Heap;
  if ( !Heap )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x53,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_30;
  }
  LOBYTE(PipeAttributes.lpSecurityDescriptor) = 1;
  *(_QWORD *)&PipeAttributes.nLength = &P;
  lpAttributeList = Heap;
  if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, &Size) )
  {
    v21 = 90LL;
LABEL_17:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v21,
                  (unsigned int)"minkernel\\console\\client\\winconpty.cpp",
                  v20);
LABEL_29:
    wil::details::ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___::_ScopeExitFn__lambda_76883a711c184fdf90564e1cc08621cd___((__int64)&PipeAttributes);
    goto LABEL_30;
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
      goto LABEL_23;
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
LABEL_23:
    v24 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v23,
            (unsigned int)"minkernel\\console\\client\\winconpty.cpp",
            v22);
LABEL_28:
    LastError = v24;
    wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v25);
    goto LABEL_29;
  }
  v26 = hObject;
  a6[2] = ProcessInformation.hProcess;
  ProcessInformation.hProcess = 0LL;
  LOBYTE(cbSize) = 0;
  Handle = CreateHandle(a6 + 1, L"\\Reference", 3222274048LL, v26, cbSize, 32);
  if ( Handle < 0 )
  {
    v24 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x99,
            (int)"minkernel\\console\\client\\winconpty.cpp",
            (const char *)(unsigned int)Handle);
    goto LABEL_28;
  }
  *a6 = hWritePipe;
  wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v28);
  v30 = P;
  v31 = GetProcessHeap();
  RtlFreeHeap(v31, 0, v30);
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
