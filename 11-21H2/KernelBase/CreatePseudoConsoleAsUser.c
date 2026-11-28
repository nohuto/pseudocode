/*
 * XREFs of CreatePseudoConsoleAsUser @ 0x18013CB10
 * Callers:
 *     CreatePseudoConsole @ 0x18013CAD0 (CreatePseudoConsole.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     DuplicateHandle @ 0x180090DB0 (DuplicateHandle.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180102754 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     _ClosePseudoConsole @ 0x18013CD08 (_ClosePseudoConsole.c)
 *     _CreatePseudoConsole @ 0x18013CDD8 (_CreatePseudoConsole.c)
 */

__int64 __fastcall CreatePseudoConsoleAsUser(HANDLE hToken, __int64 a2, void *a3, void *a4, char a5, _QWORD *a6)
{
  _QWORD *v6; // rsi
  HANDLE ProcessHeap; // rax
  PVOID Heap; // rdi
  unsigned int LastError; // ebx
  char v14; // bp
  const char *v15; // r9
  __int64 v16; // rdx
  int PseudoConsole; // eax
  HANDLE TargetHandle[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = a6;
  if ( a6 )
  {
    *a6 = 0LL;
    if ( (((unsigned __int64)a3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0
      || (((unsigned __int64)a4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      ProcessHeap = GetProcessHeap();
      Heap = RtlAllocateHeap(ProcessHeap, 8u, 0x18uLL);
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
      TargetHandle[0] = 0LL;
      a6 = 0LL;
      v14 = 1;
      if ( DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a3, (HANDLE)0xFFFFFFFFFFFFFFFFLL, TargetHandle, 0, 1, 2u) )
      {
        if ( DuplicateHandle((HANDLE)0xFFFFFFFFFFFFFFFFLL, a4, (HANDLE)0xFFFFFFFFFFFFFFFFLL, (LPHANDLE)&a6, 0, 1, 2u) )
        {
          PseudoConsole = CreatePseudoConsole(hToken, a5, (__int64)Heap);
          LastError = PseudoConsole;
          if ( PseudoConsole >= 0 )
          {
            LastError = 0;
            *v6 = Heap;
            v14 = 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x13A,
              (int)"minkernel\\console\\client\\winconpty.cpp",
              (const char *)(unsigned int)PseudoConsole);
          }
          goto LABEL_15;
        }
        v16 = 312LL;
      }
      else
      {
        v16 = 311LL;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v16,
                    (int)"minkernel\\console\\client\\winconpty.cpp",
                    v15);
LABEL_15:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&a6);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(TargetHandle);
      if ( v14 )
        ClosePseudoConsole(Heap);
      return LastError;
    }
  }
  return 2147942487LL;
}
