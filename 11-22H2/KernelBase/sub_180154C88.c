/*
 * XREFs of sub_180154C88 @ 0x180154C88
 * Callers:
 *     sub_180155260 @ 0x180155260 (sub_180155260.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 *     DuplicateStateContainerHandle @ 0x180067EE0 (DuplicateStateContainerHandle.c)
 *     sub_18015477C @ 0x18015477C (sub_18015477C.c)
 *     sub_1801547B0 @ 0x1801547B0 (sub_1801547B0.c)
 *     sub_180155164 @ 0x180155164 (sub_180155164.c)
 */

__int64 __fastcall sub_180154C88(__int64 a1, __int64 a2)
{
  PVOID v2; // rbx
  signed int LastWin32Error; // eax
  signed int v6; // edi
  PVOID Heap; // rdi
  void *v8; // rcx
  HKEY *v9; // rax
  void *v11; // rcx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  SIZE_T Size; // [rsp+60h] [rbp+18h] BYREF
  HKEY *v14; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems(a2, 1, v2, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v6 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_22;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error > 0 )
        v6 = (unsigned __int16)LastWin32Error | 0x80070000;
      if ( v6 < 0 )
        sub_180015A00(
          (int)retaddr,
          344,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
          v6,
          "EnumerateStateContainerItems %u",
          Size);
LABEL_19:
      v8 = v2;
LABEL_20:
      sub_18015477C(v8);
      return (unsigned int)v6;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v2 != Heap )
    {
      sub_18015477C(v2);
      v2 = Heap;
    }
    if ( !v2 )
    {
      v6 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        347,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        -2147024882,
        "RtlAllocateHeap %u",
        Size);
      v8 = 0LL;
      goto LABEL_20;
    }
  }
  if ( (_DWORD)Size )
  {
    v9 = (HKEY *)DuplicateStateContainerHandle(a2);
    v14 = v9;
    if ( !v9 )
    {
      v6 = -2147024882;
      sub_180015A00(
        (int)retaddr,
        353,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        -2147024882,
        "DuplicateStateContainerHandle %u",
        Size);
LABEL_18:
      sub_1801547B0(&v14);
      goto LABEL_19;
    }
    v6 = sub_180155164(a1, v9, v2);
    if ( v6 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        355,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        v6,
        "Push %u",
        Size);
      goto LABEL_18;
    }
    v11 = 0LL;
  }
  else
  {
LABEL_22:
    v11 = v2;
  }
  sub_18015477C(v11);
  return 0LL;
}
