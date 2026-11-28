/*
 * XREFs of sub_180153B28 @ 0x180153B28
 * Callers:
 *     sub_180154218 @ 0x180154218 (sub_180154218.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     sub_180016F00 @ 0x180016F00 (sub_180016F00.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180164620 @ 0x180164620 (sub_180164620.c)
 */

__int64 __fastcall sub_180153B28(__int64 a1)
{
  int *v1; // rax
  int v3; // eax
  unsigned int v4; // ebx
  PVOID v6; // rbx
  int v7; // edi
  int v8; // eax
  _QWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v11; // [rsp+80h] [rbp+20h] BYREF
  PVOID P; // [rsp+88h] [rbp+28h] BYREF

  v1 = *(int **)(a1 + 8);
  v11 = 0;
  v3 = sub_180016F00(*(_QWORD *)a1, *v1, 0LL, &v11);
  v4 = v3;
  if ( v3 != -2147024774 )
  {
    if ( v3 < 0 )
      sub_180015A00(
        (int)retaddr,
        638,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v3,
        "GetStateFolder %u",
        **(_DWORD **)(a1 + 8));
    return v4;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v11);
  v6 = P;
  if ( !P )
  {
    v7 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      643,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "RtlAllocateHeap %u size %u",
      **(_DWORD **)(a1 + 8),
      v11);
LABEL_12:
    sub_1801537B8(&P);
    return (unsigned int)v7;
  }
  v7 = sub_180016F00(*(_QWORD *)a1, **(_DWORD **)(a1 + 8), P, &v11);
  if ( v7 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      646,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v7,
      "GetStateFolder %u size %u",
      **(_DWORD **)(a1 + 8),
      v11);
    goto LABEL_12;
  }
  v9[2] = 0LL;
  v9[0] = DeleteFileW;
  v9[1] = sub_1801541E0;
  v8 = sub_180164620((_DWORD)v6, 65, (unsigned int)sub_180163920, (unsigned int)v9, (__int64)&sub_1801636C0);
  if ( v8 )
  {
    v7 = sub_180015AB8(
           (int)retaddr,
           650,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           v8,
           "RemoveDirectoryTree %u path %ws",
           **(_DWORD **)(a1 + 8),
           v6);
    goto LABEL_12;
  }
  if ( v6 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
