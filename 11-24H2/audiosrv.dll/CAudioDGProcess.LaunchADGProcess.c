/*
 * XREFs of ?LaunchADGProcess@CAudioDGProcess@@AEAAJ_N@Z
 * Callers:
 *     ?LaunchAndWaitForADGStartup@CAudioDGProcess@@AEAAJ_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     StringCopyWorkerW
 *     StringLengthWorkerW_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDGProcess::LaunchADGProcess(CAudioDGProcess *this, unsigned __int8 a2)
{
  int v2; // r13d
  size_t v4; // rdx
  const char *v5; // r9
  int LastError; // esi
  char *v7; // rcx
  void **v8; // rcx
  unsigned __int16 *v10; // r15
  unsigned __int64 v11; // r12
  wchar_t *v12; // r14
  size_t v13; // rbx
  void **v14; // rbx
  __int64 v15; // rdx
  void *v16; // rcx
  bool v17; // cc
  int ADGProcessSD; // eax
  const char *v19; // r9
  size_t bInheritHandles; // [rsp+28h] [rbp-E0h]
  size_t pcchLength; // [rsp+58h] [rbp-B0h] BYREF
  size_t pcchLength_8[2]; // [rsp+60h] [rbp-A8h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+88h] [rbp-80h]
  CAudioDGProcess *v25; // [rsp+90h] [rbp-78h]
  char v26; // [rsp+98h] [rbp-70h]
  _STARTUPINFOW StartupInfo; // [rsp+A8h] [rbp-60h] BYREF
  wchar_t Buffer[264]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+360h] [rbp+258h]

  v2 = a2;
  v25 = this;
  v26 = 1;
  memset_0(Buffer, 0, 0x208uLL);
  if ( !GetSystemDirectoryW(Buffer, 0x104u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x62,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
                  v5);
    v7 = (char *)*((_QWORD *)this + 11);
    if ( (unsigned __int64)(v7 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return (unsigned int)LastError;
    }
    WaitForSingleObjectEx(v7, 0xFFFFFFFF, 0);
    v8 = (void **)((char *)this + 88);
LABEL_4:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      v8,
      0LL);
    *((_DWORD *)this + 24) = 0;
    return (unsigned int)LastError;
  }
  v10 = 0LL;
  v11 = 0LL;
  pcchLength = 0LL;
  LastError = StringLengthWorkerW_0(Buffer, v4, &pcchLength);
  if ( LastError >= 0 )
  {
    v12 = &Buffer[pcchLength];
    v13 = 260 - pcchLength;
    if ( pcchLength == 260 || pcchLength == 259 )
    {
      LastError = -2147024774;
LABEL_11:
      v10 = v12;
      v11 = 2 * v13;
      goto LABEL_12;
    }
    pcchLength = 0LL;
    LastError = StringCopyWorkerW(v12, v13, &pcchLength, L"\\AUDIODG.EXE", bInheritHandles);
    v12 += pcchLength;
    v13 -= pcchLength;
    if ( (int)(LastError + 0x80000000) < 0 || LastError == -2147024774 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  v14 = (void **)((char *)this + 88);
  if ( LastError < 0 )
  {
    v15 = 102LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
      (const char *)(unsigned int)LastError);
    v16 = *v14;
    v17 = (char *)*v14 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_15:
    if ( !v17 )
    {
      return (unsigned int)LastError;
    }
    WaitForSingleObjectEx(v16, 0xFFFFFFFF, 0);
    v8 = (void **)((char *)this + 88);
    goto LABEL_4;
  }
  LastError = StringCbPrintfW(v10, v11, L" 0x%p 0x%p", *((_QWORD *)this + 14), *((_QWORD *)this + 15));
  if ( LastError < 0 )
  {
    v15 = 104LL;
    goto LABEL_14;
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
  StartupInfo.cb = 104;
  *(_OWORD *)pcchLength_8 = 0LL;
  LODWORD(pcchLength_8[0]) = 24;
  ProcessInformation.hProcess = 0LL;
  ADGProcessSD = CAudioDGProcess::GetADGProcessSD((void **)&pcchLength_8[1]);
  LastError = ADGProcessSD;
  if ( ADGProcessSD < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
      (const char *)(unsigned int)ADGProcessSD);
LABEL_21:
    v16 = *v14;
    v17 = (char *)*v14 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
    goto LABEL_15;
  }
  *(_OWORD *)&ProcessInformation.hThread = 0LL;
  v24 = 0LL;
  if ( !CreateProcessW(
          0LL,
          Buffer,
          (LPSECURITY_ATTRIBUTES)pcchLength_8,
          0LL,
          1,
          v2 << 18,
          0LL,
          0LL,
          &StartupInfo,
          (LPPROCESS_INFORMATION)&ProcessInformation.hThread) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x76,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
                  v19);
    operator delete((void *)pcchLength_8[1]);
    pcchLength_8[1] = 0LL;
    goto LABEL_21;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 11,
    ProcessInformation.hThread);
  *((_DWORD *)this + 24) = v24;
  if ( (unsigned __int64)(*(_QWORD *)&ProcessInformation.dwProcessId - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(*(HANDLE *)&ProcessInformation.dwProcessId);
    *(_QWORD *)&ProcessInformation.dwProcessId = 0LL;
  }
  operator delete((void *)pcchLength_8[1]);
  return 0LL;
}
