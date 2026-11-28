/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18009C504
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18009BBF0 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  PVOID v1; // rax

  if ( !qword_180549688 )
    abort();
  v1 = EncodePointer(a1);
  qword_18054A5C0[--qword_180549688] = v1;
}
