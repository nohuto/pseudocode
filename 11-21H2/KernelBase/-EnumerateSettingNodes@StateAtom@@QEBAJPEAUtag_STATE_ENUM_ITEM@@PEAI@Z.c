/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800144D4
 * Callers:
 *     _lambda_8fad2d76ad9e61b28e09318464dfbd6f_::operator() @ 0x180014434 (_lambda_8fad2d76ad9e61b28e09318464dfbd6f_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x180014614 (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  _RTL_SRWLOCK *v6; // rbx
  int v7; // esi
  char *Heap; // rax
  char *v9; // rdi
  int Item; // eax
  unsigned int v11; // esi
  int v12; // ebp
  unsigned int v13; // eax
  char *v15; // [rsp+28h] [rbp-40h]
  char *v16; // [rsp+28h] [rbp-40h]
  PVOID v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 Ptr_high; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  char v20; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+18h] BYREF

  Ptr = this[2].Ptr;
  v6 = this + 3;
  v21 = 0;
  v17 = Ptr;
  Ptr_high = HIDWORD(this->Ptr);
  v20 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v7 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v9 = Heap;
  if ( !Heap )
  {
    v12 = -2147024882;
    LODWORD(v15) = v7;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new %u",
      v15,
      v17,
      Ptr_high);
    v9 = 0LL;
    LODWORD(v16) = *a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2B4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Create %u",
      v16);
LABEL_6:
    v11 = v12;
    goto LABEL_7;
  }
  *((_QWORD *)Heap + 1) = 0LL;
  *(_QWORD *)Heap = a2;
  *((_DWORD *)Heap + 4) = v7;
  *((_QWORD *)Heap + 3) = &v21;
  *((_QWORD *)Heap + 4) = &v20;
  *((_QWORD *)Heap + 5) = &v17;
  RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
  do
  {
    Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(v9);
    v11 = Item;
  }
  while ( Item >= 0 );
  v12 = -2147024637;
  if ( Item == -2147024637 )
  {
    v13 = v21;
    *a3 = v21;
    if ( v13 )
    {
      if ( v20 )
        v12 = -2147024774;
      else
        v12 = 0;
    }
    goto LABEL_6;
  }
  LODWORD(v15) = *a3;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x2D4,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
    (const char *)(unsigned int)Item,
    (unsigned __int64)"EnumerateNextItem %u",
    v15,
    v17,
    Ptr_high);
LABEL_7:
  RtlReleaseSRWLockShared(v6);
  if ( v9 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  }
  return v11;
}
