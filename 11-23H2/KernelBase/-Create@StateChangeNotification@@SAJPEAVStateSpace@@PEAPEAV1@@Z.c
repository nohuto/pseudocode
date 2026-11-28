/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x18006F674
 * Callers:
 *     CreateStateChangeNotification @ 0x18006F620 (CreateStateChangeNotification.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18006F708 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006F734 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ??1?$unique_ptr@VStateChangeNotification@@U?$default_delete@VStateChangeNotification@@@wistd@@@wistd@@QEAA@XZ @ 0x18014B8D8 (--1-$unique_ptr@VStateChangeNotification@@U-$default_delete@VStateChangeNotification@@@wistd@@@w.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *this, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rbx
  int StateName; // eax
  int ErrorIfNeeded; // edi
  const char *v8; // rax
  __int64 v9; // rdx
  const char *v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct _WNF_STATE_NAME *v12; // [rsp+40h] [rbp+8h] BYREF

  Heap = (struct _WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( Heap )
  {
    v12 = Heap;
    *(_OWORD *)Heap->Data = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
    StateName = StateChangeNotification::ReadStateName(this, Heap + 2);
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(StateName, this);
    if ( ErrorIfNeeded >= 0 )
    {
      *a2 = Heap;
      return 0LL;
    }
    v8 = "ReadStateName";
    v9 = 226LL;
  }
  else
  {
    v12 = 0LL;
    v8 = "new";
    ErrorIfNeeded = -2147024882;
    v9 = 223LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)ErrorIfNeeded,
    (unsigned __int64)v8,
    v10);
  wistd::unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>::~unique_ptr<StateChangeNotification,wistd::default_delete<StateChangeNotification>>(&v12);
  return (unsigned int)ErrorIfNeeded;
}
