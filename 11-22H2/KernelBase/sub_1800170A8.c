/*
 * XREFs of sub_1800170A8 @ 0x1800170A8
 * Callers:
 *     sub_180016FCC @ 0x180016FCC (sub_180016FCC.c)
 *     sub_18006F900 @ 0x18006F900 (sub_18006F900.c)
 *     sub_1800A7380 @ 0x1800A7380 (sub_1800A7380.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001B054 @ 0x18001B054 (sub_18001B054.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_1800170A8(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rbx
  unsigned __int64 v8; // r8
  PVOID Heap; // rax
  int v10; // r15d
  _QWORD v11[4]; // [rsp+30h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]
  PVOID v13; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int64 v14; // [rsp+98h] [rbp+48h] BYREF

  v3 = (_QWORD *)(a1 + 56);
  if ( *(_QWORD *)(a1 + 56) )
  {
    *a2 = -2147483645LL;
    *a3 = v3;
    return 0LL;
  }
  v8 = *(unsigned int *)(a1 + 32) + (unsigned __int64)*(unsigned int *)(a1 + 52);
  v14 = v8 + 98;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v8 + 198);
  v11[1] = a1;
  v13 = Heap;
  v11[0] = &v13;
  v11[2] = &v14;
  v10 = sub_18001B054(v11);
  if ( v10 >= 0 )
  {
    *v3 = v13;
    *(_DWORD *)(a1 + 64) = v14;
    *a2 = -2147483645LL;
    *a3 = v3;
    return 0LL;
  }
  sub_180015A00(
    (int)retaddr,
    1537,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    v10,
    "Size %u",
    v14);
  sub_1801537B8(&v13);
  return (unsigned int)v10;
}
