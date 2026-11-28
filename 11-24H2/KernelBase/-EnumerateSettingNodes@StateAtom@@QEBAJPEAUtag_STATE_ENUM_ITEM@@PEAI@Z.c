/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x1800FA8A8
 * Callers:
 *     _lambda_5bd7bf6c6e88f50140dba92ca1fa07c3_::operator() @ 0x18013D160 (_lambda_5bd7bf6c6e88f50140dba92ca1fa07c3_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x1800FAB9C (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 *     ?reset@?$unique_ptr@V?$StateEnumerator@VRegKeyItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegKeyItemFetcher@@@@@wistd@@@wistd@@QEAAXPEAV?$StateEnumerator@VRegKeyItemFetcher@@@@@Z @ 0x1800FADD8 (-reset@-$unique_ptr@V-$StateEnumerator@VRegKeyItemFetcher@@@@U-$default_delete@V-$StateEnumerato.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  _RTL_SRWLOCK *v6; // rbx
  char *v7; // r14
  int v8; // edi
  char *Heap; // rax
  unsigned int v10; // edi
  int Item; // eax
  unsigned int v12; // eax
  char *v13; // rbx
  char *v15; // rbx
  char *v16; // rbx
  char *v17; // rbx
  char *v18; // [rsp+28h] [rbp-18h]
  PVOID v19; // [rsp+30h] [rbp-10h] BYREF
  __int64 v20; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v22; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  Ptr = this[2].Ptr;
  v6 = this + 3;
  HIDWORD(v20) = 0;
  P = 0LL;
  v23 = 0;
  v19 = Ptr;
  LODWORD(v20) = HIDWORD(this->Ptr);
  v22 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v7 = 0LL;
  v8 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  if ( Heap )
  {
    *((_QWORD *)Heap + 1) = 0LL;
    *((_QWORD *)Heap + 3) = &v23;
    v7 = Heap;
    *(_QWORD *)Heap = a2;
    *((_QWORD *)Heap + 4) = &v22;
    *((_QWORD *)Heap + 5) = &v19;
    *((_DWORD *)Heap + 4) = v8;
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
    v10 = 0;
  }
  else
  {
    LODWORD(v18) = v8;
    v10 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new %u",
      v18,
      v19,
      v20);
  }
  wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
    &P,
    v7);
  if ( (v10 & 0x80000000) != 0 )
  {
    LODWORD(v18) = *a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2B4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)v10,
      (unsigned __int64)"Create %u",
      v18);
    RtlReleaseSRWLockShared(v6);
    v16 = (char *)P;
    P = 0LL;
    if ( v16 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    }
    return v10;
  }
  do
  {
    Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(P);
    v10 = Item;
  }
  while ( Item >= 0 );
  if ( Item != -2147024637 )
  {
    LODWORD(v18) = *a3;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2D4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)Item,
      (unsigned __int64)"EnumerateNextItem %u",
      v18);
    RtlReleaseSRWLockShared(v6);
    wistd::unique_ptr<StateEnumerator<RegKeyItemFetcher>,wistd::default_delete<StateEnumerator<RegKeyItemFetcher>>>::reset(
      &P,
      0LL);
    return v10;
  }
  v12 = v23;
  *a3 = v23;
  if ( v12 )
  {
    if ( v22 )
    {
      RtlReleaseSRWLockShared(v6);
      v15 = (char *)P;
      P = 0LL;
      if ( v15 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v15 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      }
      return 2147942522LL;
    }
    else
    {
      RtlReleaseSRWLockShared(v6);
      v17 = (char *)P;
      P = 0LL;
      if ( v17 )
      {
        RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v17 + 48));
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
      }
      return 0LL;
    }
  }
  else
  {
    RtlReleaseSRWLockShared(v6);
    v13 = (char *)P;
    P = 0LL;
    if ( v13 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v13 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    }
    return 2147942659LL;
  }
}
