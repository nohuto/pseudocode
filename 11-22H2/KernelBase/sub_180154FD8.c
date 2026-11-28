/*
 * XREFs of sub_180154FD8 @ 0x180154FD8
 * Callers:
 *     sub_180155260 @ 0x180155260 (sub_180155260.c)
 * Callees:
 *     CreateStateSubcontainer @ 0x180019A90 (CreateStateSubcontainer.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801547D0 @ 0x1801547D0 (sub_1801547D0.c)
 */

__int64 __fastcall sub_180154FD8(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 StateSubcontainer; // rcx
  __int64 v9; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  while ( 1 )
  {
    v4 = a1[2];
    if ( !v4 )
      break;
    v5 = *(__int64 **)(*a1 + 8 * v4 - 8);
    if ( !v5 )
      break;
    v6 = v5[2];
    if ( v6 )
    {
      StateSubcontainer = CreateStateSubcontainer(*v5, *(_QWORD *)(v6 + 8), 2);
      if ( !StateSubcontainer )
        return sub_180151A60(
                 retaddr,
                 0x130u,
                 (__int64)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
                 "CreateStateSubcontainer");
      v9 = v5[2];
      if ( v9 )
        v5[2] = *(_QWORD *)(v9 + 16);
      *a2 = StateSubcontainer;
      return 0LL;
    }
    sub_1801547D0((__int64)v5);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    --a1[2];
  }
  return 0LL;
}
