/*
 * XREFs of ?EnumerateContainerItems@StateContainer@@QEAAJW4tag_ENUMERATE_ITEM_TYPE@@PEAUtag_STATE_ENUM_ITEM@@PEAI@Z @ 0x18000CFBC
 * Callers:
 *     _lambda_f8ec5b3f7a312136628575378a1870d4_::operator() @ 0x18000D304 (_lambda_f8ec5b3f7a312136628575378a1870d4_--operator().c)
 * Callees:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x18000C3E8 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x18000D19C (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateContainer::EnumerateContainerItems(__int64 *a1, int a2, __int64 a3, int *a4)
{
  __int64 v7; // rax
  char *v8; // rbx
  __int64 v9; // rdi
  int v10; // esi
  char *Heap; // rax
  int Item; // esi
  int v13; // r14d
  int v14; // eax
  char *v16; // rax
  const char *v17; // rax
  __int64 v18; // rdx
  char *v19; // [rsp+28h] [rbp-28h]
  char *v20; // [rsp+28h] [rbp-28h]
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  char v24; // [rsp+88h] [rbp+38h] BYREF
  int v25; // [rsp+98h] [rbp+48h] BYREF

  v7 = *a1;
  v8 = 0LL;
  v25 = 0;
  v9 = 0LL;
  v10 = *a4;
  v24 = 0;
  if ( a2 != 1 )
  {
    v22 = 0;
    v21 = v7;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
    v9 = (__int64)Heap;
    if ( Heap )
    {
      *((_QWORD *)Heap + 1) = 0LL;
      *(_QWORD *)Heap = a3;
      *((_DWORD *)Heap + 4) = v10;
      *((_QWORD *)Heap + 3) = &v25;
      *((_QWORD *)Heap + 4) = &v24;
      *((_QWORD *)Heap + 5) = &v21;
      RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(Heap + 48));
      do
        Item = StateEnumerator<RegValueItemFetcher>::EnumerateNextItem(v9);
      while ( Item >= 0 );
      goto LABEL_5;
    }
    v13 = -2147024882;
    LODWORD(v19) = v10;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (int)"new %u",
      v19);
    v9 = 0LL;
    v17 = "Create RegValueItemFetcher";
    v18 = 335LL;
LABEL_23:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)v17,
      v20);
LABEL_7:
    Item = v13;
    goto LABEL_8;
  }
  v22 = 0;
  v21 = v7;
  v16 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58uLL);
  v8 = v16;
  if ( !v16 )
  {
    v13 = -2147024882;
    LODWORD(v19) = v10;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD9,
      (unsigned int)"onecore\\Base\\appmodel\\StateManager\\ApiSet\\Inc\\StateContainerEnum.hpp",
      (const char *)0x8007000ELL,
      (int)"new %u",
      v19);
    v8 = 0LL;
    v17 = "Create RegKeyItemFetcher";
    v18 = 312LL;
    goto LABEL_23;
  }
  *((_QWORD *)v16 + 1) = 0LL;
  *(_QWORD *)v16 = a3;
  *((_DWORD *)v16 + 4) = v10;
  *((_QWORD *)v16 + 3) = &v25;
  *((_QWORD *)v16 + 4) = &v24;
  *((_QWORD *)v16 + 5) = &v21;
  RtlInitializeCriticalSection((PRTL_CRITICAL_SECTION)(v16 + 48));
  do
    Item = StateEnumerator<RegKeyItemFetcher>::EnumerateNextItem(v8);
  while ( Item >= 0 );
LABEL_5:
  v13 = -2147024637;
  if ( Item == -2147024637 )
  {
    v14 = v25;
    *a4 = v25;
    if ( v14 )
    {
      if ( v24 )
        v13 = -2147024774;
      else
        v13 = 0;
    }
    goto LABEL_7;
  }
  LODWORD(v19) = a2;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x16E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)Item,
    (int)"Type %u",
    v19);
LABEL_8:
  if ( v9 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v9 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v9);
  }
  if ( v8 )
  {
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(v8 + 48));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  }
  return (unsigned int)Item;
}
