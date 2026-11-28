/*
 * XREFs of SwitchToFiber @ 0x18007C900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F33A0 @ 0x1800F33A0 (sub_1800F33A0.c)
 */

void __stdcall SwitchToFiber(LPVOID lpFiber)
{
  if ( lpFiber != NtCurrentTeb()->NtTib.FiberData )
  {
    if ( *((_QWORD *)lpFiber + 164) != ((unsigned __int64)lpFiber ^ qword_180382008 ^ *((_QWORD *)lpFiber + 2)) )
      __fastfail(0xCu);
    sub_1800F33A0();
  }
}
