/*
 * XREFs of sub_18006E398 @ 0x18006E398
 * Callers:
 *     OpenState @ 0x18006E330 (OpenState.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     GetCurrentPackageFamilyName @ 0x18006E990 (GetCurrentPackageFamilyName.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_18006E398(__int64 a1)
{
  LONG CurrentPackageFamilyName; // eax
  PVOID Heap; // rax
  __int64 v5; // rbx
  LONG v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName != 122 )
  {
    if ( CurrentPackageFamilyName )
      return sub_180012D84(
               (int)retaddr,
               101,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               CurrentPackageFamilyName);
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
  P = Heap;
  v5 = (__int64)Heap;
  if ( !Heap )
  {
    v8 = -2147024882;
    v9 = 106;
    v10 = -2147024882;
LABEL_12:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v10);
    goto LABEL_13;
  }
  v6 = GetCurrentPackageFamilyName(&packageFamilyNameLength, (PWSTR)Heap);
  if ( !v6 )
  {
    v7 = sub_18001B7FC((void *)0xFFFFFFFFFFFFFFFCLL, v5, a1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0LL;
    }
    v10 = v7;
    v9 = 108;
    goto LABEL_12;
  }
  v8 = sub_180012D84((int)retaddr, 107, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v6);
LABEL_13:
  sub_1801537B8(&P);
  return v8;
}
