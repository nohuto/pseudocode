/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z @ 0x1800AAB50
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z @ 0x1800AA240 (-_Setgloballocale@locale@std@@CAXPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  PVOID v1; // rax

  if ( !qword_18054E788 )
    abort();
  v1 = EncodePointer(a1);
  qword_18054F640[--qword_18054E788] = v1;
}
