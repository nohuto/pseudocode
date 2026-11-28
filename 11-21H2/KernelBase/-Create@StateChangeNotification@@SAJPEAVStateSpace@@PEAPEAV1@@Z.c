/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800099A4
 * Callers:
 *     CreateStateChangeNotification @ 0x180009950 (CreateStateChangeNotification.c)
 * Callees:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180009A3C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009A68 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x1800834BC (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *this, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rdi
  int StateName; // eax
  int ErrorIfNeeded; // ebx
  unsigned int v8; // edx
  const char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Heap = (struct _WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( Heap )
  {
    *(_OWORD *)Heap->Data = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
    StateName = StateChangeNotification::ReadStateName(this, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, this);
    if ( ErrorIfNeeded >= 0 )
    {
      *a2 = Heap;
      return 0;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xE2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)ErrorIfNeeded,
      (int)"ReadStateName",
      v9);
  }
  else
  {
    ErrorIfNeeded = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDF,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x8007000ELL,
      (int)"new",
      v9);
    Heap = 0LL;
  }
  if ( Heap )
    StateChangeNotification::`scalar deleting destructor'(Heap, v8);
  return (unsigned int)ErrorIfNeeded;
}
