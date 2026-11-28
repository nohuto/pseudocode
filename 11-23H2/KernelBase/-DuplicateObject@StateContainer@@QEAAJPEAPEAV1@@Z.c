/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180067E24
 * Callers:
 *     DuplicateStateContainerHandle @ 0x180067DD0 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18014A3A8 (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     ??1?$unique_ptr@VStateContainer@@U?$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E230 (--1-$unique_ptr@VStateContainer@@U-$default_delete@VStateContainer@@@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(StateContainer *this, struct StateContainer **a2)
{
  struct StateContainer *Heap; // rax
  struct StateContainer *v5; // rbx
  HANDLE StandardError; // rdx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  unsigned int LastErrorMsg; // ebx
  const char *DesiredAccess; // [rsp+20h] [rbp-28h]
  const char *v12; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct StateContainer *v14; // [rsp+58h] [rbp+10h] BYREF

  Heap = (struct StateContainer *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v5 = Heap;
  if ( Heap )
  {
    *(_QWORD *)Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
    StandardError = *(HANDLE *)this;
    v14 = Heap;
    switch ( (_DWORD)StandardError )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
    v7 = NtDuplicateObject(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           StandardError,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (PHANDLE)Heap,
           0xF003Fu,
           0,
           2u);
    if ( v7 < 0 )
    {
      BaseSetLastNTError(v7);
      v8 = 0;
    }
    else
    {
      v8 = 1;
    }
    if ( v8 )
    {
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 2);
      result = 0LL;
      *a2 = v5;
      return result;
    }
    LODWORD(DesiredAccess) = *((_DWORD *)this + 2);
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x96,
                     (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                     "DuplicateHandle %u",
                     DesiredAccess);
  }
  else
  {
    v14 = 0LL;
    LastErrorMsg = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x8A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new",
      v12);
  }
  wistd::unique_ptr<StateContainer,wistd::default_delete<StateContainer>>::~unique_ptr<StateContainer,wistd::default_delete<StateContainer>>(&v14);
  return LastErrorMsg;
}
