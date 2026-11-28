/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x18009C654
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x18009BD40 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  PVOID v1; // rax

  if ( !qword_18054A688 )
    abort();
  v1 = EncodePointer(a1);
  qword_18054B5E0[--qword_18054A688] = v1;
}
