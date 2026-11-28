/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x18016B580
 * Callers:
 *     CreatePseudoConsole @ 0x18016B540 (CreatePseudoConsole.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     DuplicateHandle @ 0x180066BE0 (DuplicateHandle.c)
 *     ??1AutoHandle@Common@@QEAA@XZ @ 0x1800B6CEC (--1AutoHandle@Common@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     wil::details::ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___::_ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___ @ 0x18016B484 (wil--details--ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___--_ScopeExitFn__lambda_63c6.c)
 *     _CreatePseudoConsole @ 0x18016B858 (_CreatePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(HANDLE hToken, __int64 a2, void *a3, void *a4, char a5, __int64 *hObject)
{
  __int64 *v6; // rdi
  HANDLE ProcessHeap; // rax
  unsigned int LastError; // ebx
  const char *v13; // r9
  __int64 v14; // rdx
  int PseudoConsole; // eax
  char *v16; // rcx
  HANDLE TargetHandle; // [rsp+40h] [rbp-20h] BYREF
  __int64 Heap; // [rsp+48h] [rbp-18h] BYREF
  __int64 *p_Heap; // [rsp+50h] [rbp-10h] BYREF
  char v20; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v6 = hObject;
  if ( !hObject )
    return 2147942487LL;
  *hObject = 0LL;
  if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0
    && (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return 2147942487LL;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (__int64)RtlAllocateHeap(ProcessHeap, 8u, 0x18uLL);
  if ( !Heap )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12F,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  TargetHandle = 0LL;
  hObject = 0LL;
  p_Heap = &Heap;
  v20 = 1;
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 1, 2u) )
  {
    v14 = 311LL;
LABEL_11:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v14,
                  (unsigned int)"minkernel\\console\\client\\winconpty.cpp",
                  v13);
LABEL_14:
    Common::AutoHandle::~AutoHandle((void **)&hObject);
    Common::AutoHandle::~AutoHandle(&TargetHandle);
    wil::details::ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___::_ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___((__int64)&p_Heap);
    return LastError;
  }
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)&hObject, 0, 1, 2u) )
  {
    v14 = 312LL;
    goto LABEL_11;
  }
  PseudoConsole = CreatePseudoConsole(hToken, a5, Heap);
  LastError = PseudoConsole;
  if ( PseudoConsole < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)(unsigned int)PseudoConsole);
    goto LABEL_14;
  }
  v16 = (char *)hObject;
  *v6 = Heap;
  if ( (unsigned __int64)(v16 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v16);
  if ( (char *)TargetHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TargetHandle);
  return 0LL;
}
