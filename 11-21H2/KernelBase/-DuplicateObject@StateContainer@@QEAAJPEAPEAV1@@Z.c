/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180090D04
 * Callers:
 *     DuplicateStateContainerHandle @ 0x180090CB0 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x180007574 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     DuplicateHandle @ 0x180090DB0 (DuplicateHandle.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18011868C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(HANDLE *this, struct StateContainer **a2)
{
  struct StateContainer *Heap; // rax
  struct StateContainer *v5; // rbx
  BOOL v6; // eax
  int v7; // edx
  unsigned int LastErrorMsg; // edi
  const char *dwDesiredAccess; // [rsp+20h] [rbp-28h]
  const char *v11; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Heap = (struct StateContainer *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v5 = Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
    v6 = DuplicateHandle(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           *this,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (LPHANDLE)Heap,
           0xF003Fu,
           0,
           2u);
    v7 = *((_DWORD *)this + 2);
    if ( v6 )
    {
      *a2 = v5;
      LastErrorMsg = 0;
      *((_DWORD *)v5 + 2) = v7;
      return LastErrorMsg;
    }
    LODWORD(dwDesiredAccess) = *((_DWORD *)this + 2);
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x96,
                     (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                     "DuplicateHandle %u",
                     dwDesiredAccess);
  }
  else
  {
    LastErrorMsg = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new",
      v11);
    v5 = 0LL;
  }
  if ( v5 )
    StateContainer::`scalar deleting destructor'((HKEY *)v5);
  return LastErrorMsg;
}
