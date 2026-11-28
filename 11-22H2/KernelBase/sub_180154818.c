/*
 * XREFs of sub_180154818 @ 0x180154818
 * Callers:
 *     sub_180154928 @ 0x180154928 (sub_180154928.c)
 * Callees:
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 *     CloseStateContainer @ 0x180032D20 (CloseStateContainer.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801547B0 @ 0x1801547B0 (sub_1801547B0.c)
 *     sub_180155260 @ 0x180155260 (sub_180155260.c)
 */

__int64 __fastcall sub_180154818(__int64 a1)
{
  HKEY *v2; // rbx
  unsigned int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  HKEY *StateContainer; // [rsp+60h] [rbp+8h] BYREF

  StateContainer = (HKEY *)CreateStateContainer(**(_QWORD **)a1, 2, 0LL, 1);
  v2 = StateContainer;
  if ( !StateContainer )
  {
    v3 = sub_180151A60(
           retaddr,
           0x65u,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
           "CreateStateContainer %u:%u %u:%u",
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL),
           **(_DWORD **)(a1 + 8),
           *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
           **(_DWORD **)(a1 + 16));
LABEL_5:
    v5 = v3;
    sub_1801547B0(&StateContainer);
    return v5;
  }
  v4 = sub_180155260(StateContainer, *(_QWORD *)(a1 + 8), *(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24));
  if ( v4 )
  {
    v3 = sub_180015AB8(
           retaddr,
           104,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
           v4,
           "Walk %u:%u %u:%u",
           *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4LL),
           **(_DWORD **)(a1 + 8),
           *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4LL),
           **(_DWORD **)(a1 + 16));
    goto LABEL_5;
  }
  if ( v2 )
    CloseStateContainer(v2);
  return 0LL;
}
