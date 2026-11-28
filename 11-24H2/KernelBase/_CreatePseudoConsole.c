/*
 * XREFs of _CreatePseudoConsole @ 0x180117BD8
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x180124DB0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     CreateProcessInternalW @ 0x18006B760 (CreateProcessInternalW.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800858E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     SetHandleInformation @ 0x1800E9AA0 (SetHandleInformation.c)
 *     InitializeProcThreadAttributeList @ 0x1800FAE30 (InitializeProcThreadAttributeList.c)
 *     CreatePipe @ 0x1800FFF90 (CreatePipe.c)
 *     UpdateProcThreadAttribute @ 0x18011DD20 (UpdateProcThreadAttribute.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18012337C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z @ 0x18015BE44 (-CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z.c)
 *     _CreateHandle @ 0x18015CA84 (_CreateHandle.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall CreatePseudoConsole(char *a1, int a2, __int64 a3, __int64 a4, char a5, HANDLE *a6)
{
  __int16 v8; // bx
  int v10; // eax
  unsigned int LastError; // ebx
  int v12; // eax
  const char *v13; // r9
  __int64 v14; // rdx
  HANDLE v15; // rdi
  __int64 v16; // rsi
  PWSTR NtSystemRoot; // rax
  const wchar_t *v18; // rcx
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *v20; // rdi
  const char *v21; // r9
  __int64 v22; // rdx
  struct _PROCESS_INFORMATION *v23; // rdx
  const char *v24; // r9
  __int64 v25; // rdx
  struct _PROCESS_INFORMATION *v26; // rdx
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  void *v30; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hWritePipe; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hReadPipe; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+78h] [rbp-88h] BYREF
  ULONG_PTR Size; // [rsp+80h] [rbp-80h] BYREF
  __int128 v35; // [rsp+88h] [rbp-78h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h]
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v38[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v39[52]; // [rsp+C8h] [rbp-38h] BYREF
  int v40; // [rsp+FCh] [rbp-4h]
  __int64 v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  __int64 v43; // [rsp+120h] [rbp+20h]
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+128h] [rbp+28h]
  _QWORD Value[4]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t Buffer[264]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  LODWORD(Size) = a2;
  v8 = a2;
  if ( !a6 || !(_WORD)a2 || !HIWORD(a2) )
    return 2147942487LL;
  v33 = 0LL;
  v10 = CreateHandle(&v33, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
  if ( v10 < 0 )
  {
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x23,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  (const char *)(unsigned int)v10);
LABEL_31:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
    return LastError;
  }
  LOBYTE(cbSize) = 0;
  v30 = 0LL;
  v12 = CreateHandle(&v30, L"\\Reference", 3222274048LL, v33, cbSize, 32);
  if ( v12 < 0 )
  {
    LastError = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0x2B,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  (const char *)(unsigned int)v12);
LABEL_30:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v30);
    goto LABEL_31;
  }
  hReadPipe = 0LL;
  hWritePipe = 0LL;
  *(_QWORD *)&PipeAttributes.nLength = 24LL;
  *(_QWORD *)&PipeAttributes.bInheritHandle = 0LL;
  PipeAttributes.lpSecurityDescriptor = 0LL;
  if ( !CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0) )
  {
    v14 = 54LL;
LABEL_10:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v14,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  v13);
LABEL_29:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hWritePipe);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hReadPipe);
    goto LABEL_30;
  }
  v15 = hReadPipe;
  if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
  {
    v14 = 55LL;
    goto LABEL_10;
  }
  v16 = v33;
  NtSystemRoot = RtlGetNtSystemRoot();
  v18 = L"--inheritcursor ";
  if ( (a5 & 1) == 0 )
    v18 = &word_1802A37D8;
  LODWORD(lpPreviousValue) = v8;
  swprintf_s(
    Buffer,
    0x104uLL,
    L"\\\\?\\%s\\system32\\conhost.exe --headless %s--width %hu --height %hu --signal 0x%x --server 0x%x",
    NtSystemRoot,
    v18,
    lpPreviousValue,
    SWORD1(Size),
    v15,
    v16);
  v38[1] = 0;
  memset_0(v39, 0, 0x68uLL);
  v40 |= 0x100u;
  v38[0] = 112;
  v41 = a3;
  v42 = a4;
  v43 = a4;
  Value[0] = v33;
  Value[1] = a3;
  Value[2] = a4;
  Value[3] = v15;
  Size = 0LL;
  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
  Heap = (struct _PROC_THREAD_ATTRIBUTE_LIST *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size);
  v20 = Heap;
  if ( !Heap )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_29;
  }
  lpAttributeList = Heap;
  if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, &Size) )
  {
    v22 = 99LL;
LABEL_19:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v22,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  v21);
LABEL_28:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    goto LABEL_29;
  }
  if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002uLL, Value, 0x20uLL, 0LL, 0LL) )
  {
    v22 = 111LL;
    goto LABEL_19;
  }
  v36 = 0LL;
  v35 = 0LL;
  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( !(unsigned int)CreateProcessInternalW(
                          0LL,
                          0LL,
                          Buffer,
                          0LL,
                          0LL,
                          1,
                          0x80000u,
                          0LL,
                          0LL,
                          (__int64)v38,
                          (__int64)&v35) )
    {
      v25 = 136LL;
      goto LABEL_27;
    }
  }
  else if ( !(unsigned int)CreateProcessInternalW(
                             a1,
                             0LL,
                             Buffer,
                             0LL,
                             0LL,
                             1,
                             0x80000u,
                             0LL,
                             0LL,
                             (__int64)v38,
                             (__int64)&v35) )
  {
    v25 = 151LL;
LABEL_27:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v25,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  v24);
    wil::details::CloseProcessInformation((wil::details *)&v35, v26);
    goto LABEL_28;
  }
  *a6 = hWritePipe;
  a6[1] = v30;
  a6[2] = (HANDLE)v35;
  hWritePipe = 0LL;
  v30 = 0LL;
  *(_QWORD *)&v35 = 0LL;
  wil::details::CloseProcessInformation((wil::details *)&v35, v23);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hWritePipe);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hReadPipe);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v30);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v33);
  return 0LL;
}
