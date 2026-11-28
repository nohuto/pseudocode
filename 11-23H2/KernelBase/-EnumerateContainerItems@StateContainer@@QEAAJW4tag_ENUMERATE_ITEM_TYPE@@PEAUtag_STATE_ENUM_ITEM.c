/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x180018090
 * Callers:
 *     _lambda_bbcd6e5d4e18732fca3cccff515bf568_::operator() @ 0x180018878 (_lambda_bbcd6e5d4e18732fca3cccff515bf568_--operator().c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180017A7C (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180018270 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ??1?$unique_ptr@V?$StateEnumerator@VRegValueItemFetcher@@@@U?$default_delete@V?$StateEnumerator@VRegValueItemFetcher@@@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E1E0 (--1-$unique_ptr@V-$StateEnumerator@VRegValueItemFetcher@@@@U-$default_delete@V-$StateEnumerator@.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v7; // rax
  int v8; // ebx
  void *v9; // rsi
  char *Heap; // rax
  int v11; // ebx
  char *v12; // rdi
  int Item; // edi
  int v14; // eax
  void *v16; // rsi
  char *v17; // rax
  char *v18; // rdi
  const char *v19; // rax
  __int64 v20; // rdx
  char *v21; // [rsp+28h] [rbp-38h]
  PVOID v22; // [rsp+30h] [rbp-30h] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+40h] [rbp-20h] BYREF
  int v25; // [rsp+48h] [rbp-18h]
  __int64 v26; // [rsp+50h] [rbp-10h] BYREF
  int v27; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v29; // [rsp+98h] [rbp+38h] BYREF
  int v30; // [rsp+A8h] [rbp+48h] BYREF

  P = 0LL;
  v22 = 0LL;
  v30 = 0;
  v7 = *a1;
  v8 = *a4;
  v29 = 0;
  if ( a2 != 1 )
  {
    v27 = 0;
    v9 = 0LL;
    v26 = v7;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    if ( Heap )
    {
      *((_QWORD *)Heap + 1) = 0LL;
      *((_QWORD *)Heap + 3) = &v30;
      v9 = Heap;
      *(_QWORD *)Heap = a3;
      *((_QWORD *)Heap + 4) = &v29;
      *((_QWORD *)Heap + 5) = &v26;
      *((_DWORD *)Heap + 4) = v8;
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
      v11 = 0;
    }
    else
    {
      LODWORD(v21) = v8;
      v11 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xD9,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
        (const char *)0x8007000ELL,
        (unsigned __int64)"new %u",
        v21);
    }
    v12 = (char *)v22;
    v22 = v9;
    if ( v12 )
    {
      RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v12 + 48));
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
    }
    if ( v11 >= 0 )
    {
      do
        Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem((__int64)v22);
      while ( Item >= 0 );
      goto LABEL_8;
    }
    v19 = "Create RegValueItemFetcher";
    v20 = 335LL;
LABEL_25:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v20,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v11,
      (unsigned __int64)v19,
      v21);
    goto LABEL_13;
  }
  v25 = 0;
  v16 = 0LL;
  v24 = v7;
  v17 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  if ( v17 )
  {
    *((_QWORD *)v17 + 1) = 0LL;
    *((_QWORD *)v17 + 3) = &v30;
    v16 = v17;
    *(_QWORD *)v17 = a3;
    *((_QWORD *)v17 + 4) = &v29;
    *((_QWORD *)v17 + 5) = &v24;
    *((_DWORD *)v17 + 4) = v8;
    RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v17 + 48));
    v11 = 0;
  }
  else
  {
    LODWORD(v21) = v8;
    v11 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"new %u",
      v21);
  }
  v18 = (char *)P;
  P = v16;
  if ( v18 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v18 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  }
  if ( v11 < 0 )
  {
    v19 = "Create RegKeyItemFetcher";
    v20 = 312LL;
    goto LABEL_25;
  }
  do
    Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(P);
  while ( Item >= 0 );
LABEL_8:
  v11 = -2147024637;
  if ( Item == -2147024637 )
  {
    v14 = v30;
    *a4 = v30;
    if ( v14 )
    {
      if ( v29 )
        v11 = -2147024774;
      else
        v11 = 0;
    }
  }
  else
  {
    LODWORD(v21) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x16E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Item,
      (unsigned __int64)"Type %u",
      v21);
    v11 = Item;
  }
LABEL_13:
  wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(&v22);
  wistd::unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>::~unique_ptr<StateEnumerator<RegValueItemFetcher>,wistd::default_delete<StateEnumerator<RegValueItemFetcher>>>(&P);
  return (unsigned int)v11;
}
