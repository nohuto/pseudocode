/*
 * XREFs of ?EnumerateSettingNodes@StateAtom@@QEBAJPEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180016B10
 * Callers:
 *     _lambda_495e725622e9ff9064558d73243206c3_::operator() @ 0x180013504 (_lambda_495e725622e9ff9064558d73243206c3_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ @ 0x180016C44 (-EnumerateNextItem@-$StateEnumerator@VAtomSettingsItemFetcher@@@@QEAAJXZ.c)
 *     ??1?$unique_ptr@V?$StateEnumerator@VRegValueItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegValueItemFetcher@@@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E1E0 (--1-$unique_ptr@V-$StateEnumerator@VRegValueItemFetcher@@@@U-$default_delete@V-$StateEnumerator@.c)
 */

__int64 __fastcall StateAtom::EnumerateSettingNodes(
        _RTL_SRWLOCK *this,
        struct tag_STATE_ENUM_ITEM *a2,
        unsigned int *a3)
{
  PVOID Ptr; // rax
  _RTL_SRWLOCK *v6; // rbx
  void *v7; // r15
  int v8; // edi
  char *Heap; // rax
  int v10; // edi
  char *v11; // rsi
  int Item; // eax
  unsigned int v13; // eax
  __int64 v15; // rdx
  const char *v16; // rax
  char *v17; // [rsp+28h] [rbp-18h]
  PVOID v18; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  char v21; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+80h] [rbp+40h] BYREF
  PVOID P; // [rsp+88h] [rbp+48h] BYREF

  Ptr = this[2].Ptr;
  v6 = this + 3;
  HIDWORD(v19) = 0;
  P = 0LL;
  v22 = 0;
  v18 = Ptr;
  LODWORD(v19) = HIDWORD(this->Ptr);
  v21 = 0;
  RtlAcquireSRWLockShared(this + 3);
  v7 = 0LL;
  v8 = *a3;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  if ( Heap )
  {
    *((_QWORD *)Heap + 1) = 0LL;
    *((_QWORD *)Heap + 3) = &v22;
    v7 = Heap;
    *(_QWORD *)Heap = a2;
    *((_QWORD *)Heap + 4) = &v21;
    *((_QWORD *)Heap + 5) = &v18;
    *((_DWORD *)Heap + 4) = v8;
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
    v10 = 0;
  }
  else
  {
    LODWORD(v17) = v8;
    v10 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new %u",
      v17,
      v18,
      v19);
  }
  v11 = (char *)P;
  P = v7;
  if ( v11 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v11 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  if ( v10 < 0 )
  {
    v15 = 692LL;
    LODWORD(v17) = *a3;
    v16 = "Create %u";
LABEL_17:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)(unsigned int)v10,
      (unsigned __int64)v16,
      v17);
    goto LABEL_10;
  }
  do
  {
    Item = StateEnumerator<AtomSettingsItemFetcher>::EnumerateNextItem(P);
    v10 = Item;
  }
  while ( Item >= 0 );
  if ( Item != -2147024637 )
  {
    v15 = 724LL;
    LODWORD(v17) = *a3;
    v16 = "EnumerateNextItem %u";
    goto LABEL_17;
  }
  v13 = v22;
  *a3 = v22;
  if ( v13 )
  {
    if ( v21 )
      v10 = -2147024774;
    else
      v10 = 0;
  }
  else
  {
    v10 = -2147024637;
  }
LABEL_10:
  RtlReleaseSRWLockShared(v6);
  wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(&P);
  return (unsigned int)v10;
}
