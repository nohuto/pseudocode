/*
 * XREFs of ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x180143954
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x180143444 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x180143638 (-EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::Push(
        WalkStructuredState::Containers *this,
        void *a2,
        struct tag_STATE_ENUM_ITEM *a3)
{
  int v6; // esi
  _QWORD *Heap; // rax
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a3 )
    return 0LL;
  v6 = WalkStructuredState::Containers::EnsureCapacity(this, *((_QWORD *)this + 2) + 1LL);
  if ( v6 < 0 )
  {
    LODWORD(v9) = *((_DWORD *)this + 4);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x17D,
      (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"EnsureCapacity %u",
      v9);
    return (unsigned int)v6;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
  if ( Heap )
  {
    *Heap = a2;
    Heap[1] = a3;
    Heap[2] = a3;
    *(_QWORD *)(*(_QWORD *)this + 8LL * (*((_QWORD *)this + 2))++) = Heap;
    return 0LL;
  }
  LODWORD(v9) = *((_DWORD *)this + 4);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x180,
    (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
    (const char *)0x8007000ELL,
    (unsigned __int64)"new %u",
    v9);
  return 2147942414LL;
}
