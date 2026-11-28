/*
 * XREFs of sub_1801556E4 @ 0x1801556E4
 * Callers:
 *     sub_180155260 @ 0x180155260 (sub_180155260.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     EnumerateStateContainerItems @ 0x1800179F0 (EnumerateStateContainerItems.c)
 *     sub_18015477C @ 0x18015477C (sub_18015477C.c)
 *     sub_180155474 @ 0x180155474 (sub_180155474.c)
 */

__int64 __fastcall sub_1801556E4(HKEY *a1, const FILETIME *a2, const FILETIME *a3, _QWORD *a4)
{
  PVOID v8; // rbx
  signed int LastWin32Error; // eax
  signed int v10; // edi
  PVOID Heap; // rdi
  __int64 v13; // rsi
  signed int v14; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  SIZE_T Size; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0LL;
  LODWORD(Size) = 0;
  while ( !(unsigned int)EnumerateStateContainerItems((__int64)a1, 2, v8, &Size) )
  {
    LastWin32Error = RtlGetLastWin32Error();
    v10 = LastWin32Error;
    if ( LastWin32Error == 259 )
      goto LABEL_20;
    if ( LastWin32Error != 122 )
    {
      if ( LastWin32Error > 0 )
        v10 = (unsigned __int16)LastWin32Error | 0x80070000;
      if ( v10 < 0 )
        sub_180015A00(
          (int)retaddr,
          97,
          (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
          v10,
          "EnumerateStateContainerItems %u",
          Size);
LABEL_13:
      sub_18015477C(v8);
      return (unsigned int)v10;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( v8 != Heap )
    {
      sub_18015477C(v8);
      v8 = Heap;
    }
    if ( !v8 )
    {
      sub_180015A00(
        (int)retaddr,
        100,
        (int)"onecore\\base\\appmodel\\StateManager\\ApiSet\\Inc\\WalkStructuredState.hpp",
        -2147024882,
        "RtlAllocateHeap %u",
        Size);
      sub_18015477C(0LL);
      return 2147942414LL;
    }
  }
  if ( (_DWORD)Size )
  {
    v10 = 0;
    v13 = (__int64)v8;
    if ( v8 )
    {
      do
      {
        v14 = sub_180155474(a1, v13, a2, a3, a4);
        v13 = *(_QWORD *)(v13 + 16);
        if ( v10 >= 0 )
          v10 = v14;
      }
      while ( v13 );
    }
    goto LABEL_13;
  }
LABEL_20:
  sub_18015477C(v8);
  return 0LL;
}
