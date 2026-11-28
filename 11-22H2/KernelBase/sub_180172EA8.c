/*
 * XREFs of sub_180172EA8 @ 0x180172EA8
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x180172BD0 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 *     SetHandleInformation @ 0x180079780 (SetHandleInformation.c)
 *     CreateProcessW @ 0x18007F5D0 (CreateProcessW.c)
 *     UpdateProcThreadAttribute @ 0x18007F650 (UpdateProcThreadAttribute.c)
 *     InitializeProcThreadAttributeList @ 0x1800821A0 (InitializeProcThreadAttributeList.c)
 *     CreateProcessAsUserW @ 0x1800826F0 (CreateProcessAsUserW.c)
 *     CreatePipe @ 0x1800AC610 (CreatePipe.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B6CD4 @ 0x1800B6CD4 (sub_1800B6CD4.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180172AFC @ 0x180172AFC (sub_180172AFC.c)
 *     sub_180172B38 @ 0x180172B38 (sub_180172B38.c)
 *     sub_180174428 @ 0x180174428 (sub_180174428.c)
 */

__int64 __fastcall sub_180172EA8(char *hToken, int a2, __int64 a3, __int64 a4, char a5, HANDLE *a6)
{
  __int16 v8; // di
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // r9d
  int v13; // edx
  char *v14; // rbx
  HANDLE v15; // rsi
  PWSTR NtSystemRoot; // rax
  const wchar_t *v17; // rcx
  HANDLE ProcessHeap; // rax
  struct _PROC_THREAD_ATTRIBUTE_LIST *Heap; // rax
  int v20; // r9d
  int v21; // edx
  int v22; // r9d
  int v23; // edx
  unsigned int v24; // eax
  HANDLE v25; // r9
  int v26; // eax
  PVOID v28; // rdi
  HANDLE v29; // rax
  int cbSize; // [rsp+20h] [rbp-E0h]
  PVOID lpPreviousValue; // [rsp+28h] [rbp-D8h]
  HANDLE hReadPipe; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hWritePipe; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR Size; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_ATTRIBUTES PipeAttributes; // [rsp+80h] [rbp-80h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+98h] [rbp-68h] BYREF
  PVOID P; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD StartupInfo[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD Value[4]; // [rsp+130h] [rbp+30h] BYREF
  wchar_t Buffer[264]; // [rsp+150h] [rbp+50h] BYREF
  _UNKNOWN *retaddr; // [rsp+3B8h] [rbp+2B8h]

  LODWORD(Size) = a2;
  v8 = a2;
  if ( !a6 || !(_WORD)a2 || !HIWORD(a2) )
    return 2147942487LL;
  hObject = 0LL;
  v10 = sub_180174428(&hObject, L"\\Device\\ConDrv\\Server", 0x10000000LL, 0LL, 1, 0);
  if ( v10 < 0 )
  {
    v11 = sub_1800FD3C0((int)retaddr, 34, (int)"minkernel\\console\\client\\winconpty.cpp", v10);
LABEL_31:
    sub_1800B6CD4(&hObject);
    return v11;
  }
  hReadPipe = 0LL;
  hWritePipe = 0LL;
  PipeAttributes.nLength = 24;
  PipeAttributes.bInheritHandle = 0;
  PipeAttributes.lpSecurityDescriptor = 0LL;
  if ( !CreatePipe(&hReadPipe, &hWritePipe, &PipeAttributes, 0) )
  {
    v13 = 45;
LABEL_8:
    v11 = sub_180139DD0((int)retaddr, v13, (int)"minkernel\\console\\client\\winconpty.cpp", v12);
LABEL_30:
    sub_1800B6CD4(&hWritePipe);
    sub_1800B6CD4(&hReadPipe);
    goto LABEL_31;
  }
  v14 = (char *)hReadPipe;
  if ( !SetHandleInformation(hReadPipe, 1u, 1u) )
  {
    v13 = 46;
    goto LABEL_8;
  }
  v15 = hObject;
  NtSystemRoot = RtlGetNtSystemRoot();
  v17 = L"--inheritcursor ";
  if ( (a5 & 1) == 0 )
    v17 = &localAppDataRelativePath;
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
  memset(&StartupInfo[1], 0, 0x68uLL);
  HIDWORD(StartupInfo[7]) |= 0x100u;
  LODWORD(StartupInfo[0]) = 112;
  StartupInfo[10] = a3;
  StartupInfo[11] = a4;
  StartupInfo[12] = a4;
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
    v11 = -2147024882;
    sub_180013598((int)retaddr, 83, (int)"minkernel\\console\\client\\winconpty.cpp", -2147024882);
    goto LABEL_30;
  }
  LOBYTE(PipeAttributes.lpSecurityDescriptor) = 1;
  *(_QWORD *)&PipeAttributes.nLength = &P;
  StartupInfo[13] = Heap;
  if ( !InitializeProcThreadAttributeList(Heap, 1u, 0, &Size) )
  {
    v21 = 90;
LABEL_17:
    v11 = sub_180139DD0((int)retaddr, v21, (int)"minkernel\\console\\client\\winconpty.cpp", v20);
LABEL_29:
    sub_180172AFC((__int64)&PipeAttributes);
    goto LABEL_30;
  }
  if ( !UpdateProcThreadAttribute(
          (LPPROC_THREAD_ATTRIBUTE_LIST)StartupInfo[13],
          0,
          0x20002uLL,
          Value,
          0x20uLL,
          0LL,
          0LL) )
  {
    v21 = 102;
    goto LABEL_17;
  }
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( (unsigned __int64)(hToken - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( !CreateProcessW(0LL, Buffer, 0LL, 0LL, 1, 0x80000u, 0LL, 0LL, (LPSTARTUPINFOW)StartupInfo, &ProcessInformation) )
    {
      v23 = 127;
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
               (LPSTARTUPINFOW)StartupInfo,
               &ProcessInformation) )
  {
    v23 = 142;
LABEL_23:
    v24 = sub_180139DD0((int)retaddr, v23, (int)"minkernel\\console\\client\\winconpty.cpp", v22);
LABEL_28:
    v11 = v24;
    sub_180172B38((__int64)&ProcessInformation);
    goto LABEL_29;
  }
  v25 = hObject;
  a6[2] = ProcessInformation.hProcess;
  ProcessInformation.hProcess = 0LL;
  LOBYTE(cbSize) = 0;
  v26 = sub_180174428(a6 + 1, L"\\Reference", 3222274048LL, v25, cbSize, 32);
  if ( v26 < 0 )
  {
    v24 = sub_1800FD3C0((int)retaddr, 153, (int)"minkernel\\console\\client\\winconpty.cpp", v26);
    goto LABEL_28;
  }
  *a6 = hWritePipe;
  sub_180172B38((__int64)&ProcessInformation);
  v28 = P;
  v29 = GetProcessHeap();
  RtlFreeHeap(v29, 0, v28);
  if ( (unsigned __int64)(v14 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v14);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return 0LL;
}
