/*
 * XREFs of sub_180154B14 @ 0x180154B14
 * Callers:
 *     sub_180154928 @ 0x180154928 (sub_180154928.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     GetStateFolder @ 0x180016DE0 (GetStateFolder.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180164620 @ 0x180164620 (sub_180164620.c)
 */

__int64 __fastcall sub_180154B14(__int64 a1)
{
  int v2; // ebx
  unsigned int v3; // ebx
  unsigned int v4; // eax
  int v5; // eax
  __int64 retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v8; // [rsp+50h] [rbp+8h] BYREF
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0;
  GetStateFolder(**(_QWORD **)a1, 2, 0LL, &v8);
  RtlGetLastWin32Error();
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v8);
  v2 = (int)P;
  if ( !P )
  {
    v3 = -2147024882;
    sub_180015A00(
      retaddr,
      66,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
      -2147024882,
      "RtlAllocateHeap %u",
      v8);
LABEL_8:
    sub_1801537B8(&P);
    return v3;
  }
  if ( !(unsigned int)GetStateFolder(**(_QWORD **)a1, 2, P, &v8) )
  {
    v4 = sub_180151A60(
           retaddr,
           0x45u,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
           "GetStateFolder %u",
           v8);
LABEL_7:
    v3 = v4;
    goto LABEL_8;
  }
  v5 = sub_180164620(v2, 65, (unsigned int)&sub_180155360, *(_QWORD *)(a1 + 8), 0LL);
  if ( v5 )
  {
    v4 = sub_180015AB8(
           retaddr,
           74,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
           v5,
           "WalkDirectoryTree %u",
           v8);
    goto LABEL_7;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
