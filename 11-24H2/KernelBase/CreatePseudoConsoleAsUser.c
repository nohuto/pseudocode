/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x180124DB0
 * Callers:
 *     CreatePseudoConsole @ 0x180124D80 (CreatePseudoConsole.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DuplicateHandle @ 0x18008E030 (DuplicateHandle.c)
 *     _CreatePseudoConsole @ 0x180117BD8 (_CreatePseudoConsole.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18012337C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     _ClosePseudoConsole @ 0x18015BEA8 (_ClosePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(char *a1, int a2, void *a3, void *a4, char a5, HANDLE hObject)
{
  _QWORD *v6; // rsi
  PVOID Heap; // rdi
  unsigned int LastError; // ebx
  const char *v14; // r9
  HANDLE v15; // rcx
  bool v16; // cc
  const char *v17; // r9
  int PseudoConsole; // eax
  char *v19; // rcx
  HANDLE TargetHandle[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v6 = hObject;
  if ( !hObject )
    return 2147942487LL;
  *(_QWORD *)hObject = 0LL;
  if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0
    && (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    return 2147942487LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x18uLL);
  if ( !Heap )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  TargetHandle[0] = 0LL;
  hObject = 0LL;
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, TargetHandle, 0, 1, 2u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x129,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  v14);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    v15 = TargetHandle[0];
    v16 = (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
LABEL_17:
    if ( v16 )
      CloseHandle(v15);
    goto LABEL_19;
  }
  if ( !DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &hObject, 0, 1, 2u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x12A,
                  (int)"minkernel\\console\\client\\winconpty.cpp",
                  v17);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TargetHandle);
LABEL_19:
    ClosePseudoConsole(Heap);
    return LastError;
  }
  PseudoConsole = CreatePseudoConsole(a1, a2, (__int64)TargetHandle[0], (__int64)hObject, a5, (HANDLE *)Heap);
  LastError = PseudoConsole;
  if ( PseudoConsole < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (int)"minkernel\\console\\client\\winconpty.cpp",
      (const char *)(unsigned int)PseudoConsole);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    v15 = TargetHandle[0];
    v16 = (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL;
    goto LABEL_17;
  }
  v19 = (char *)hObject;
  *v6 = Heap;
  if ( (unsigned __int64)(v19 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v19);
  if ( (unsigned __int64)TargetHandle[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(TargetHandle[0]);
  return 0LL;
}
