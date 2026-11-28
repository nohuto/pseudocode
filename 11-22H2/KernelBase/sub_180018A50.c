/*
 * XREFs of sub_180018A50 @ 0x180018A50
 * Callers:
 *     sub_180018998 @ 0x180018998 (sub_180018998.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_1801558F0 @ 0x1801558F0 (sub_1801558F0.c)
 */

__int64 __fastcall sub_180018A50(__int64 *a1)
{
  _DWORD *Heap; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // ebx
  _WORD *v6; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+18h]
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF
  _DWORD *v10; // [rsp+60h] [rbp+30h] BYREF

  hKey = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v3 = (__int64)Heap;
  if ( Heap )
  {
    v4 = *a1;
    *(_QWORD *)Heap = 0LL;
    Heap[2] = 0;
    *((_BYTE *)Heap + 12) = 0;
    v10 = Heap;
    sub_18001AA0C(&hKey, 0LL);
    v5 = sub_180018B4C(v4, *(unsigned int *)a1[1], &hKey);
    if ( v5 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        64,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v5,
        "GetHive");
    }
    else
    {
      v5 = sub_18001A25C(v3, hKey, *(PCWSTR *)a1[2], *(_DWORD *)a1[3]);
      if ( v5 >= 0 )
      {
        v6 = *(_WORD **)a1[2];
        if ( !v6 || !*v6 )
          hKey = 0LL;
        **(_QWORD **)a1[4] = v3;
        if ( hKey )
          RegCloseKey(hKey);
        return 0LL;
      }
      sub_180015A00(
        (int)retaddr,
        72,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        v5,
        "CreateContainerKey");
    }
  }
  else
  {
    v10 = 0LL;
    v5 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      61,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      -2147024882,
      "new");
  }
  sub_1801558F0(&v10);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v5;
}
